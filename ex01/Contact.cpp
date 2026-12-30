/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 18:59:44 by dperez-p          #+#    #+#             */
/*   Updated: 2026/03/31 20:22:55 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.hpp"

/* Stores all contact fields and marks the contact as initialized. */
void	Contact::AddContact(std::string First, std::string Last, std::string Nick, std::string Phone, std::string Secret)
{
	FirstName = First;
	LastName = Last;
	NickName = Nick;
	PhoneNumber = Phone;
	DarkestSecret = Secret;
	Initialized = true;
}

/* Prints full contact details, one field per line. */
void	Contact::PrintContact()
{
	std::cout << (FirstName + "\n" + LastName + "\n" + NickName + "\n" + PhoneNumber +
				"\n" + DarkestSecret + "\n");
}

/* Returns whether this contact has been initialized. */
int	Contact::ContactExists()
{
	return (Initialized);
}

/* Returns the stored first name. */
std::string	Contact::GetFirstName()
{
	return (FirstName);
}

/* Returns the stored last name. */
std::string	Contact::GetLastName()
{
	return (LastName);
}

/* Returns the stored nickname. */
std::string Contact::GetNickName()
{
	return (NickName);
}