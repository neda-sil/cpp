/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:19:25 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/21 18:35:43 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << "Error: one parameter is asked" << std::endl;
		return 1;
	}
	std::string	input = av[1];
	RPN	test(input);
	std::cout << "result is \n" << test.calculate() << std::endl;
}
