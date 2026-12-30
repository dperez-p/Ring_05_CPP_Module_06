/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 16:55:53 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/03 17:23:02 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <cstdlib>
#include <ctime>
#include <iostream>
#include <stdexcept>

class Base
{
public:
	virtual ~Base();
};

//Randomly instantiates A, B, or C a
Base* generate();

//It prints the actual type of the object pointed
void	identify(Base* p);

//It prints the actual type of the object referenced
void	identify(Base& p);
