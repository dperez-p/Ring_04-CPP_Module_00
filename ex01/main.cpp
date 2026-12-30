/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 09:16:24 by dperez-p          #+#    #+#             */
/*   Updated: 2026/03/28 13:39:12 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.hpp"

/* Runs the phonebook loop: add, search, or exit contacts. */
int	main()
{
	std::cout << "Welcome to your Phonebook!\n";
	sleep(2);
	std::system("clear");
	std::cout << "Loading...\n";
	sleep(1);
	std::system("clear");
	PhoneBook Book;
	int	id = 0;

	while (1)
	{
		std::cout << "\nPlease input ADD, SEARCH or EXIT:\n";
		std::string input;
		if (!(std::cin >> input))
			break ;
		std::system("clear");
		if (input == "ADD")
		{
			id = GetNextInsertIndex(Book, id);
			std::string First;
			std::string Last;
			std::string Nick;
			std::string Phone;
			std::string Secret;

			std::system("clear");
			std::cout << "First Name: ";
			std::cin.ignore();
			while (First.empty() || !isValidName(First))
			{
				if (!std::getline(std::cin, First))
					return (0);
				if (First.empty())
				{
					std::cout << "You can't have an empty first name.\n";
					std::cout << "Input your first name: ";
				}
				else if (!isValidName(First))
				{
					std::cout << "First name must contain letters only.\n";
					std::cout << "Input your first name: ";
					First.clear();
				}
			}
			std::cout << "\nLast Name: ";
			while (Last.empty() || !isValidName(Last))
			{
				if (!std::getline(std::cin, Last))
					return (0);
				if (Last.empty())
				{
					std::cout << "You can't have an empty last name.\n";
					std::cout << "Input your last name: ";
				}
				else if (!isValidName(Last))
				{
					std::cout << "Last name must contain letters only.\n";
					std::cout << "Input your last name: ";
					Last.clear();
				}
			}
			std::cout << "\nNick Name: ";
			while (Nick.empty())
			{
				if (!std::getline(std::cin, Nick))
					return (0);
				if (Nick.empty())
				{
					std::cout << "You can't have an empty nick name.\n";
					std::cout << "Input your nick name: ";
				}
			}
			std::cout << "\nPhone Number: ";
			while (Phone.empty() || Phone.find_first_not_of("0123456789") != std::string::npos || Phone.length() < 8 || Phone.length() > 11)
			{
				if (!std::getline(std::cin, Phone))
					return (0);
				if (Phone.empty())
				{
					std::cout << "You can't have an empty phone number.\n";
					std::cout << "Input your phone number: ";
				}
				else if (Phone.find_first_not_of("0123456789") != std::string::npos)
				{
					std::cout << "Phone number must contain digits only.\n";
					std::cout << "Input your phone number: ";
					Phone.clear();
				}
				else if (Phone.length() < 8 || Phone.length() > 11)
				{
					std::cout << "Phone number must be between 8 and 11 digits.\n";
					std::cout << "Input your phone number: ";
					Phone.clear();
				}
			}
			std::cout << "\nDarkest Secret: ";
			while (!isValidSecret(Secret))
			{
				if (!std::getline(std::cin, Secret))
					return (0);
				if (!isValidSecret(Secret))
				{
					std::cout << "You can't have an empty secret.\n";
					std::cout << "Input your darkest secret: ";
					Secret.clear();
				}
			}
			Book.AddContact(id, First, Last, Nick, Phone, Secret);
			id = (id + 1) % MaxContact;
		}
		else if (input == "SEARCH")
		{
			std::system("clear");
			Book.ListPhoneBook();
			std::cout << "\nType id for full information: ";
			std::string indexInput;
			if (!(std::cin >> indexInput))
				break ;
			int id;
			if (!GetValidContactIndex(indexInput, id) || !Book.ContactUsed(id))
			{
				std::cout << "Invalid ID";
				sleep(1);
				std::system("clear");
				continue;
			}
			std::system("clear");
			Book.IdPrintContact(id);
		}
		else if (input == "EXIT")
		{
			return (0);
		}
		else
		{
			std::cout << "Command not found.";
			std::cout << "\nCharacters must be UPPERCASE";
			continue;
		}
	}
}