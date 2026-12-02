#include <iostream>
#include <fstream>
#include "Replacer.hpp"

Replacer::Replacer(const std::string &filename, const std::string &s1,
	const std::string &s2) : _filename(filename), _s1(s1), _s2(s2)
{
}

Replacer::~Replacer(void)
{
}

std::string	Replacer::_replaceAll(const std::string &content) const
{
	std::string				result;
	std::string::size_type	pos = 0;
	std::string::size_type	found;

	while ((found = content.find(this->_s1, pos)) != std::string::npos)
	{
		result.append(content, pos, found - pos);
		result.append(this->_s2);
		pos = found + this->_s1.size();
	}
	result.append(content, pos, std::string::npos);
	return (result);
}

bool	Replacer::run(void) const
{
	if (this->_s1.empty())
	{
		std::cerr << "Error: s1 must not be empty" << std::endl;
		return (false);
	}
	std::ifstream	input(this->_filename.c_str());
	if (!input.is_open())
	{
		std::cerr << "Error: cannot open '" << this->_filename << "'" << std::endl;
		return (false);
	}
	std::string	content;
	char		chunk[4096];

	while (input.read(chunk, sizeof(chunk)) || input.gcount() > 0)
		content.append(chunk, input.gcount());
	if (input.bad())
	{
		std::cerr << "Error: cannot read '" << this->_filename << "'" << std::endl;
		return (false);
	}
	input.close();

	const std::string	outputName = this->_filename + ".replace";
	std::ofstream		output(outputName.c_str());
	if (!output.is_open())
	{
		std::cerr << "Error: cannot create '" << outputName << "'" << std::endl;
		return (false);
	}
	output << this->_replaceAll(content);
	if (!output)
	{
		std::cerr << "Error: cannot write '" << outputName << "'" << std::endl;
		return (false);
	}
	return (true);
}
