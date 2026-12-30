/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 19:49:10 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/02 18:04:24 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Account.hpp"
#include <iostream>
#include <iomanip>
#include <ctime>

int	Account::_nbAccounts = 0;

int	Account::_totalNbWithdrawals = 0;

int	Account::_totalNbDeposits = 0;

int	Account::_totalAmount = 0;

/* Initializes an account with its first deposit and logs creation. */
Account::Account(int initialDeposit)
{
	this->_nbDeposits = 0;
	this->_nbWithdrawals = 0;
	this->_accountIndex = this->getNbAccounts();
	this->_amount = initialDeposit;
	Account::_totalAmount += initialDeposit;
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex << ";amount:" << this->checkAmount();
	std::cout << ";created" << std::endl;
	Account::_nbAccounts++;
}

/* Logs account closure and updates the global account counter. */
Account::~Account()
{
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex <<  ";amount:" << this->checkAmount();
	std::cout << ";closed" << std::endl;
	Account::_nbAccounts--;
}

/* Returns the total amount stored across all accounts. */
int	Account::getTotalAmount()
{
	return (Account::_totalAmount);
}

/* Returns how many accounts are currently open. */
int	Account::getNbAccounts()
{
	return (Account::_nbAccounts);
}

/* Returns the global number of deposit operations. */
int	Account::getNbDeposits()
{
	return (Account::_totalNbDeposits);
}

/* Returns the global number of withdrawal operations. */
int	Account::getNbWithdrawals()
{
	return (Account::_totalNbWithdrawals);
}

/* Returns the current balance of this account. */
int	Account::checkAmount() const
{
	return (this->_amount);
}

/* Prints the current local timestamp in subject format. */
void	Account::_displayTimestamp()
{
	char	buffer[20];
	time_t	now;

	now = time(NULL);
	strftime(buffer, sizeof(buffer), "[%Y%m%d_%H%M%S] ", localtime(&now));
	std::cout << buffer;
}

/* Displays the account status in one formatted line. */
void	Account::displayStatus() const
{
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex << ";amount:" << this->_amount;
	std::cout << ";deposits:" << this->_nbDeposits << ";withdrawals:" << \
		this->_nbWithdrawals << std::endl;
}

/* Applies a deposit and updates global totals. */
void	Account::makeDeposit(int deposit)
{
	this->_nbDeposits++;
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex << ";p_amount:" << this->_amount;
	std::cout << ";deposit:" << deposit << ";amount:" << this->_amount + deposit << \
		";nb_deposits:" << this->_nbDeposits << std::endl;
	this->_amount += deposit;
	Account::_totalNbDeposits++;
	Account::_totalAmount += deposit;
}

/* Displays the current global bank status. */
void	Account::displayAccountsInfos()
{
	Account::_displayTimestamp();
	std::cout << "accounts:" << Account::_nbAccounts;
	std::cout << ";total:" << Account::_totalAmount;
	std::cout << ";deposits:" << Account::_totalNbDeposits;
	std::cout << ";withdrawals:" << Account::_totalNbWithdrawals << std::endl;
}

/* Tries to withdraw; prints "refused" when funds are not enough. */
bool	Account::makeWithdrawal(int withdrawal)
{
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex << ";p_amount:" << \
		this->_amount << ";withdrawal:";
	if (withdrawal > this->checkAmount())
	{
		std::cout << "refused" << std::endl;
		return (false);
	}
	this->_nbWithdrawals++;
	Account::_totalNbWithdrawals++;
	this->_amount -= withdrawal;
	Account::_totalAmount -= withdrawal;
	std::cout << withdrawal << ";amount:" << this->_amount << \
		";nb_withdrawals:" << this->_nbWithdrawals << std::endl;
	return (true);
}
