/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 17:07:03 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/03 18:00:03 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base::~Base() {}

Base* generate()
{
	int random = std::rand() % 3;

	switch (random)
	{
	case 0:
		std::cout << "A CLASS GENERATED" << std::endl;
		return (new A());
	case 1:
		std::cout << "B CLASS GENERATED" << std::endl;
		return (new B());
	case 2:
		std::cout << "C CLASS GENERATED" << std::endl;
		return (new C());
	default:
		std::cout << "Error encountered on Base generate" << std::endl;
		exit(1);
	}
}

void	identify(Base* p)
{
	if (dynamic_cast<A*>(p) != NULL)
	{
		std::cout << "A\n";
	}
	else if (dynamic_cast<B*>(p) != NULL)
	{
		std::cout << "B\n";
	}
	else if (dynamic_cast<C*>(p) != NULL)
	{
		std::cout << "C\n";
	}
	else
	{
		std::cout << "Unknown type." << std::endl;
	}
}


void	identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "A" << std::endl;
		return ;
	}
	catch (const std::exception& e)
	{
		(void)e;
	}
	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "B" << std::endl;
		return ;
	}
	catch (const std::exception& e)
	{
		(void)e;
	}
	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "C" << std::endl;
		return ;
	}
	catch (const std::exception& e)
	{
		(void)e;
	}
	std::cout << "Unknown type." << std::endl;
}
