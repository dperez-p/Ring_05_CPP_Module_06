/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 18:23:21 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/30 13:45:33 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"
#include <cctype>

//Check pseudoliteral from the literal
bool	isPseudoLiteral(const std::string& literal)
{
	return (literal == "nan" || literal == "nanf" || literal == "inf" || literal == "inff" ||
		literal == "-inf" || literal == "-inff" || literal == "+inf" || literal == "+inff");
}

//Check char from the literal
static bool	isCharLiteral(const std::string& literal)
{
	return (literal.length() == 1 && static_cast<bool>(std::isprint(static_cast<unsigned char>(literal[0])))
		&& !static_cast<bool>(std::isdigit(static_cast<unsigned char>(literal[0]))));
}

//Check int from the literal
bool	isIntegerLiteral(const std::string& literal)
{
	std::size_t	index;

	index = 0;
	if (literal[index] == '+' || literal[index] == '-')
		++index;
	if (index == literal.length())
		return (false);
	while (index < literal.length())
	{
		if (!static_cast<bool>(std::isdigit(static_cast<unsigned char>(literal[index]))))
			return (false);
		++index;
	}
	return (true);
}

//Check decimal from the literal
bool	isDecimalLiteral(const std::string& literal)
{
	std::size_t	index;
	bool		hasDigitBeforeDot;
	bool		hasDigitAfterDot;

	index = 0;
	hasDigitBeforeDot = false;
	hasDigitAfterDot = false;
	if (literal[index] == '+' || literal[index] == '-')
		++index;
	while (index < literal.length() && static_cast<bool>(std::isdigit(static_cast<unsigned char>(literal[index]))))
	{
		hasDigitBeforeDot = true;
		++index;
	}
	if (index >= literal.length() || literal[index] != '.')
		return (false);
	++index;
	while (index < literal.length() && static_cast<bool>(std::isdigit(static_cast<unsigned char>(literal[index]))))
	{
		hasDigitAfterDot = true;
		++index;
	}
	if (!hasDigitBeforeDot || !hasDigitAfterDot)
		return (false);
	return (index == literal.length());
}

bool	isValidLiteral(const std::string& literal)
{
	if (literal.empty())
		return (false);
	if (isCharLiteral(literal))
		return (true);
	if (isPseudoLiteral(literal))
		return (true);
	if (isIntegerLiteral(literal))
		return (true);
	if (literal[literal.length() - 1] == 'f')
	{
		if (literal.length() < 2)
			return (false);
		return (isDecimalLiteral(literal.substr(0, literal.length() - 1)));
	}
	return (isDecimalLiteral(literal));
}
