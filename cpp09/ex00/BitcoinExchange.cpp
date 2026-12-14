/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 01:51:28 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/14 08:53:19 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

// Constructors and Destructors

BitcoinExchange::BitcoinExchange() : _file_read(NULL)
{

}
BitcoinExchange::BitcoinExchange(std::ifstream file_read) : _file_read(file_read)
{
	std::string	first_line;

	std::getline(file_read);
}


BitcoinExchange::BitcoinExchange(const BitcoinExchange &other)
{
	*this = other;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
	if (this != &other)
	{
		_file_read = other._file_read;
	}
	return *this;
}

BitcoinExchange::~BitcoinExchange()
{

}
