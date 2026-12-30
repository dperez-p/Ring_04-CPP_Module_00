/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/25 20:32:18 by dperez-p          #+#    #+#             */
/*   Updated: 2026/03/31 20:24:13 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.hpp"

/* Returns a contact first name by index. */
std::string PhoneBook::GetFirstName(int id)
{
	return (Contacts[id].GetFirstName());
}

/* Returns a contact last name by index. */
std::string PhoneBook::GetLastName(int id)
{
	return (Contacts[id].GetLastName());
}

/* Returns a contact nickname by index. */
std::string PhoneBook::GetNickName(int id)
{
	return (Contacts[id].GetNickName());
}

/* Adds or overwrites a contact at the given index. */
void	PhoneBook::AddContact(int id, std::string First, std::string Last, std::string Nick, std::string Phone, std::string Secret)
{
	Contacts[id].AddContact(First, Last, Nick, Phone, Secret);
}

/* Prints full details for a contact index. */
void	PhoneBook::IdPrintContact(int id)
{
	Contacts[id].PrintContact();
}

/* Checks whether a contact slot is initialized. */
int		PhoneBook::ContactUsed(int id)
{
	return (Contacts[id].ContactExists());
}

/* Truncates long fields and appends a trailing dot. */
void	TruncateAndReplace(std::string &str)
{
	if(str.length() > MaxLength)
	{
		str.resize(MaxLength - 1);
		str += ".";
	}
}

/* Prints the phonebook as a fixed-width table. */
void	PhoneBook::ListPhoneBook()
{
	std::string separator = "+----------+----------+----------+----------+";
	std::cout << separator << std::endl
			  << "|" << std::setw(10) << "Index"
			  << "|" << std::setw(10) << "First Name"
			  << "|" << std::setw(10) << "Last Name"
			  << "|" << std::setw(10) << "Nickname"
			  << "|" << std::endl
			  << separator << std::endl;
	for (int i = 0; i < MaxContact; i++)
	{
		if (!ContactUsed(i))
			continue;
		std::string firstName = GetFirstName(i);
		TruncateAndReplace(firstName);
		std::string lastName = GetLastName(i);
		TruncateAndReplace(lastName);
		std::string nickName = GetNickName(i);
		TruncateAndReplace(nickName);
		std::cout << "|" << std::setw(10) << i
				  << "|" << std::setw(10) << firstName
				  << "|" << std::setw(10) << lastName
				  << "|" << std::setw(10) << nickName
				  << "|" << std::endl;
	}
	std::cout << separator << std::endl;
}
