/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 01:51:28 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/15 12:44:41 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"



// Constructors and Destructors

// Throwing an exception directly because, if there's no file given, there is no need to instantiate a class
BitcoinExchange::BitcoinExchange()
{
	throw BitcoinExchange::FileErrorException("no file given to class");
}

/*
	basic verifications whan opening a file directly in constructor:
		- if "_file_read" is empty, throw an exception
		- if the first line is empty, then the whole file is, throw an exception
		- if there's not "date | value" (in this order) on the first line, throw an exception
*/
BitcoinExchange::BitcoinExchange(const char *filename)
{
	_file_read.open(filename);
	if (!_file_read)
		throw BitcoinExchange::FileErrorException("could not read file");

	std::string	first_line;
	if (!std::getline(_file_read, first_line))
		throw BitcoinExchange::FileErrorException("file is empty");

	// if (first_line.find("date | value") == std::string::npos)
	// 	throw BitcoinExchange::FileErrorException("wrong file disposition"); ----------------- pas oublier ---------------------------------------
}

// BitcoinExchange::BitcoinExchange(const BitcoinExchange &other)
// {
// 	*this = other;
// }

// BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
// {
// 	if (this != &other)
// 	{
// 	}
// 	return *this;
// }

BitcoinExchange::~BitcoinExchange()
{
	_file_read.close();
}
