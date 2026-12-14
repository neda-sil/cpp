/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 01:51:21 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/14 14:54:04 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

# include <iostream>
# include <fstream>
# include <map>
# include <string>
# include <time.h>
# include <stdbool.h>
# include <exception>

class BitcoinExchange
{
	private:
		std::ifstream	_file_read;

	public:
		

		BitcoinExchange();
		BitcoinExchange(const char *filename);
		BitcoinExchange(const BitcoinExchange &other);
		BitcoinExchange &operator=(const BitcoinExchange &other);
		~BitcoinExchange();

		class	FileErrorException : public std::exception
		{
			private:
				std::string	_error_type;

			public:

			explicit FileErrorException(const std::string &message) : _error_type(message){};
			~FileErrorException() throw() {};

			virtual const char *what(void) const throw()
			{
				return _error_type.c_str();
			}
		};
};

#endif