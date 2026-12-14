/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 01:51:28 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/14 14:57:32 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

// Constructors and Destructors

BitcoinExchange::BitcoinExchange() : _file_read(NULL)
{
	throw BitcoinExchange::FileErrorException("no file given to class");
}

BitcoinExchange::BitcoinExchange(const char *filename)
{
	_file_read.open(filename);
	if (!_file_read)
		throw BitcoinExchange::FileErrorException("could not read file");

	std::string	first_line;
	if (!std::getline(_file_read, first_line))
		throw BitcoinExchange::FileErrorException("file is empty");

	if (first_line.find("date") == std::string::npos)
		throw BitcoinExchange::FileErrorException("wrong file disposition");
	if (first_line.find("value") == std::string::npos)
		throw BitcoinExchange::FileErrorException("wrong file disposition");
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other)
{
	*this = other;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
	if (this != &other)
	{
	}
	return *this;
}

BitcoinExchange::~BitcoinExchange()
{

}
