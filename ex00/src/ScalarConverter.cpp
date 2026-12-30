/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 19:26:09 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/30 13:39:53 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include "utils.hpp"

ScalarConverter::ScalarConverter(){}
ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
	(void)other;
}
ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other)
{
	(void)other;
	return *this;
}
ScalarConverter::~ScalarConverter(){}

void	ScalarConverter::convert(const std::string& literal)
{
	if (!isValidLiteral(literal))
	{
		std::cout << "Error: Invalid literal format." << std::endl;
		return ;
	}
	//pseudoliteral management
	if (isPseudoLiteral(literal))
		{
			std::cout << "char: impossible" << std::endl;
			std::cout << "int: impossible" << std::endl;

			if (literal.find("nan") != std::string::npos)
			{
				std::cout << "float: nanf" << std::endl;
				std::cout << "double: nan" << std::endl;
			}
			else
			{
				std::string sign = (literal[0] == '-') ? "-" : "";
				std::cout << "float: " << sign << "inff" << std::endl;
				std::cout << "double: " << sign << "inf" << std::endl;
			}
			return ;
		}
	//Check if is only 1 char
	if (literal.length() == 1 && !static_cast<bool>(std::isdigit(literal[0])))
	{
		char c = literal[0];
		std::cout << "char: '" << c << "'" << std::endl;
		std::cout << "int: " << static_cast<int>(c) << std::endl;
		std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(c) << "f" << std::endl;
		std::cout << "double: " << std::fixed << std::setprecision(1) << static_cast<double>(c) << std::endl;
		return ;
	}
	// Cast using strtodouble to check the chain.
	char*	endptr;
	double	value = std::strtod(literal.c_str(), &endptr);
	//Char print
	if (value < CHAR_MIN || value > CHAR_MAX || std::isnan(value))
	{
		std::cout << "char: impossible" << std::endl;
	}
	else
	{
		char c = static_cast<char>(value);
		if (std::isprint(c))
		{
			std::cout << "char: '" << c << "'" << std::endl;
		}
		else
		{
			std::cout << "char: Non displayable" << std::endl;
		}
	}
	//Int print
	if (value < INT_MIN || value > INT_MAX || std::isnan(value))
	{
		std::cout << "int: impossible" << std::endl;
	}
	else
	{
		std::cout << "int: " << static_cast<int>(value) << std::endl;
	}
	//Float and double print
	std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(value) << "f" << std::endl;
	std::cout << "double: " << std::fixed << std::setprecision(1) << value << std::endl;
}
