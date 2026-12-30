/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 13:55:00 by dperez-p          #+#    #+#             */
/*   Updated: 2026/06/30 13:45:41 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>

bool	isPseudoLiteral(const std::string& literal);
bool	isValidLiteral(const std::string& literal);
bool	isIntegerLiteral(const std::string& literal);
bool	isDecimalLiteral(const std::string& literal);
