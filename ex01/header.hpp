/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/25 13:15:16 by dperez-p          #+#    #+#             */
/*   Updated: 2026/03/28 13:28:30 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_H
#define	HEADER_H

#define MaxLength 10
#define MaxContact 8

#include <iostream>
#include <iomanip>
#include <string.h>
#include <limits>
#include <stdlib.h>
#include <unistd.h>

#include "Contact.hpp"
#include "PhoneBook.hpp"

/* Functions */
bool	isValidName(std::string name);
bool	isValidSecret(std::string secret);
bool	GetValidContactIndex(const std::string &input, int &id);
int		GetNextInsertIndex(PhoneBook &book, int currentId);

#endif