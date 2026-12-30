/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 19:16:23 by dperez-p          #+#    #+#             */
/*   Updated: 2026/07/03 16:44:35 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#include "Serializer.hpp"

int	main(void)
{
	Data data;
	data.id = 42;
	data.name = "Serializer";
	data.value = 42.42f;

	Data* original = &data;
	uintptr_t raw = Serializer::serialize(original);
	Data* restored = Serializer::deserialize(raw);

	std::cout << "original ptr : " << original << std::endl;
	std::cout << "raw value    : " << raw << std::endl;
	std::cout << "restored ptr : " << restored << std::endl;
	std::cout << "same pointer : " << (original == restored) << std::endl;
	std::cout << "data fields  : id=" << restored->id
		<< ", name=" << restored->name
		<< ", value=" << restored->value << std::endl;

	std::cout << "=== NULL TEST ===" << std::endl;
	Data* nullPtr = NULL;
	uintptr_t nullRaw = Serializer::serialize(nullPtr);
	Data* nullRestored = Serializer::deserialize(nullRaw);

	std::cout << "null raw     : " << nullRaw << std::endl;
	std::cout << "null restored: " << nullRestored << std::endl;
	return 0;
}
