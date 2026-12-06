/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:49:08 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/06 18:38:57 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

int	main(void)
{
	MutantStack<int>	i;

	i.push(2);
	i.push(3);
	i.push(4);
	std::cout << *i.begin() << std::endl;
	std::cout << *(i.end() - 1) << std::endl;
}
