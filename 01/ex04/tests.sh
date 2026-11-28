#!/bin/bash
# Testes do ex04. Uso: make && ./tests.sh
BIN="$(pwd)/sed_is_for_losers"
TMP="$(mktemp -d)"
PASS=0
FAIL=0
trap 'chmod -R u+rwx "$TMP" 2>/dev/null; rm -rf "$TMP"' EXIT

if [ ! -x "$BIN" ]; then
	echo "Binario nao encontrado. Rode 'make' primeiro."
	exit 1
fi

ok()   { PASS=$((PASS + 1)); echo "  [OK]   $1"; }
ko()   { FAIL=$((FAIL + 1)); echo "  [FAIL] $1"; }

# run_case <nome> <conteudo-entrada (printf)> <s1> <s2> <conteudo-esperado (printf)>
run_case() {
	local name="$1" input="$2" s1="$3" s2="$4" expected="$5"
	printf "$input" > "$TMP/in.txt"
	printf "$expected" > "$TMP/expected.txt"
	rm -f "$TMP/in.txt.replace"
	"$BIN" "$TMP/in.txt" "$s1" "$s2"
	if [ $? -eq 0 ] && cmp -s "$TMP/in.txt.replace" "$TMP/expected.txt"; then
		ok "$name"
	else
		ko "$name"
	fi
}

# expect_error <nome> <comando...>  (deve falhar com status != 0)
expect_error() {
	local name="$1"; shift
	"$@" > /dev/null 2>&1
	if [ $? -ne 0 ]; then ok "$name"; else ko "$name"; fi
}

echo "== Substituicoes =="
run_case "troca simples"               'hello world hello\n' hello bye 'bye world bye\n'
run_case "varias linhas"               'a cat\nthe cat\ncat\n' cat dog 'a dog\nthe dog\ndog\n'
run_case "sem newline final preservado" 'one two one' one 1 '1 two 1'
run_case "s2 vazio (remove s1)"        'a-b-c\n' '-' '' 'abc\n'
run_case "s2 contem s1 (sem loop)"     'banana\n' a aa 'baanaanaa\n'
run_case "nenhuma ocorrencia"          'nothing here\n' xyz abc 'nothing here\n'
run_case "ocorrencias sobrepostas"     'aaa\n' aa b 'ba\n'
run_case "s1 maior que o arquivo"      'ab\n' abcdef x 'ab\n'
run_case "arquivo vazio"               '' a b ''
run_case "s1 com quebra de linha"      'x\ny\n' $'x\ny' Z 'Z\n'
run_case "caracteres especiais literais" 'a.b axb a*b\n' 'a.b' '[X]' '[X] axb a*b\n'
run_case "s1 igual ao arquivo inteiro" 'abc' abc xyz 'xyz'
run_case "espacos"                     'a  b   c\n' '  ' ' ' 'a b  c\n'

echo "== Bytes nulos =="
printf 'a\0b\0a' > "$TMP/bin.dat"
printf 'X\0b\0X' > "$TMP/bin.expected"
"$BIN" "$TMP/bin.dat" a X
if cmp -s "$TMP/bin.dat.replace" "$TMP/bin.expected"; then ok "arquivo com NUL"; else ko "arquivo com NUL"; fi

echo "== Arquivo grande =="
for i in $(seq 1 100000); do echo "foo bar foo $i"; done > "$TMP/big.txt"
sed 's/foo/quux/g' "$TMP/big.txt" > "$TMP/big.expected"
"$BIN" "$TMP/big.txt" foo quux
if cmp -s "$TMP/big.txt.replace" "$TMP/big.expected"; then ok "100000 linhas"; else ko "100000 linhas"; fi

echo "== Erros =="
echo "x" > "$TMP/e.txt"
expect_error "sem argumentos"           "$BIN"
expect_error "argumentos a menos"       "$BIN" "$TMP/e.txt" a
expect_error "argumentos a mais"        "$BIN" "$TMP/e.txt" a b c
expect_error "s1 vazio"                 "$BIN" "$TMP/e.txt" "" b
[ ! -e "$TMP/e.txt.replace" ] && ok "s1 vazio nao cria arquivo" || ko "s1 vazio nao cria arquivo"
expect_error "arquivo inexistente"      "$BIN" "$TMP/nao_existe.txt" a b
expect_error "diretorio como entrada"   "$BIN" "$TMP" a b
if [ "$(id -u)" -ne 0 ]; then
	echo "secret" > "$TMP/noread.txt"; chmod 000 "$TMP/noread.txt"
	expect_error "sem permissao de leitura" "$BIN" "$TMP/noread.txt" a b
	mkdir "$TMP/ro"; echo "x" > "$TMP/ro/f.txt"; chmod 555 "$TMP/ro"
	expect_error "sem permissao de escrita" "$BIN" "$TMP/ro/f.txt" a b
else
	echo "  [SKIP] testes de permissao (rodando como root)"
fi

echo
echo "Resultado: $PASS ok, $FAIL falhas"
[ "$FAIL" -eq 0 ]
