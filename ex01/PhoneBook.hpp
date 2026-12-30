/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/25 20:32:20 by dperez-p          #+#    #+#             */
/*   Updated: 2026/03/26 19:20:30 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include "header.hpp"

class PhoneBook
{
private:
	Contact Contacts[MaxContact];

	std::string GetFirstName(int id);

	std::string GetLastName(int id);

	std::string GetNickName(int id);


public:
	void AddContact(int id, std::string First, std::string Last, std::string Nick, std::string Phone, std::string Secret);

	void IdPrintContact(int id);

	int ContactUsed(int id);

	void ListPhoneBook();
};

#endif
