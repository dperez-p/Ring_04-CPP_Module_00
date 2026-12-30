/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 13:42:00 by dperez-p          #+#    #+#             */
/*   Updated: 2026/03/28 20:00:05 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.hpp"

/*Check if the name is valid without empty entry*/
bool	isValidName(std::string name)
{
	for (size_t i = 0; i < name.length(); i++)
	{
		if (!isalpha(name[i]))
			return false;
	}
	return true;
}

/*Check if the secret is valid without empty entry*/
bool	isValidSecret(std::string secret)
{
	for (size_t i = 0; i < secret.length(); i++)
	{
		if (!isspace(secret[i]))
			return true;
	}
	return false;
}

/* Validate SEARCH input: a single numeric character mapped
	to a valid contact index (0 to MaxContact - 1) = (0 - 7). */
bool	GetValidContactIndex(const std::string &input, int &id)
{
	if (input.length() != 1)
		return (false);
	if (input[0] < '0' || input[0] > '9')
		return (false);
	id = input[0] - '0';
	return (id >= 0 && id < MaxContact);
}

/* Find the next insertion slot using circular traversal. */
int	GetNextInsertIndex(PhoneBook &book, int currentId)
{
	int	start = currentId;

	while (book.ContactUsed(currentId))
	{
		currentId = (currentId + 1) % MaxContact;
		if (currentId == start)
			break ;
	}
	return (currentId);
}
