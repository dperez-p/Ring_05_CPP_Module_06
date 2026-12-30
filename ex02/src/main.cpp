/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 17:53:01 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/03 17:59:31 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main()
{
	std::srand(std::time(0));
	Base* obj = generate();

	std::cout << "Identification by pointer:   ";
	identify(obj);
	std::cout << "Identification by reference: ";
	identify(*obj);
	delete obj;
	return 0;
}
