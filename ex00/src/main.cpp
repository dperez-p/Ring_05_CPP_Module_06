/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 19:51:55 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/30 13:42:01 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"


static void	printTests(void)
{
	struct s_test
	{
		const char* label;
		const char* literal;
	};
	const s_test	tests[] = {
		{"basic zero", "0"},
		{"single char", "a"},
		{"single symbol", "+"},
		{"valid float", "42.0f"},
		{"valid double", "4.2"},
		{"pseudo nan", "nan"},
		{"pseudo +inf", "+inf"},
		{"pseudo -inff", "-inff"},
		{"char boundary 127", "127"},
		{"char boundary 128", "128"},
		{"int overflow", "2147483648"},
		{"invalid dot-zero", ".0"},
		{"invalid zero-dot", "0."},
		{"invalid suffix", "42f"},
		{"invalid garbage", "42abc"}
	};
	std::size_t	index;

	index = 0;
	while (index < sizeof(tests) / sizeof(tests[0]))
	{
		std::cout << "== " << tests[index].label << " ==" << std::endl;
		std::cout << "input: " << tests[index].literal << std::endl;
		ScalarConverter::convert(tests[index].literal);
		if (index + 1 < sizeof(tests) / sizeof(tests[0]))
			std::cout << std::endl;
		++index;
	}
}

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << "Usage: ./convert <literal_string>" << std::endl;
		return 1;
	}
	if (std::string(av[1]) == "--test")
	{
		printTests();
		return 0;
	}
	ScalarConverter::convert(av[1]);
	return 0;
}
