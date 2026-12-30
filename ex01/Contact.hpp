/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 18:30:05 by dperez-p          #+#    #+#             */
/*   Updated: 2026/03/26 19:16:37 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_H
#define CONTACT_H

#include "header.hpp"

class Contact
{
	private:
		std::string FirstName;
		std::string LastName;
		std::string NickName;
		std::string PhoneNumber;
		std::string DarkestSecret;
		bool Initialized;

	public:
	Contact() : Initialized(false) {};

	void	AddContact(std::string First, std::string Last, std::string Nick, std::string Phone, std::string Secret);

	void	PrintContact();

	int		ContactExists();

	std::string GetFirstName();

	std::string GetLastName();

	std::string GetNickName();

};

#endif