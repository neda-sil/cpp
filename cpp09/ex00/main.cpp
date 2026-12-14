/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 01:51:05 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/14 08:51:58 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << "Error: no file input" << std::endl;
		return 1;
	}

	std::ifstream	file_read(av[1]);
	// if (!file_read)
	// {
	// 	std::cout << "Error: could not read file" << std::endl;
	// 	return 1;
	// }

}
