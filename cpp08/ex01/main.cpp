/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:29:51 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/03 03:53:38 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int	main(void)
{
	Span	a(5);

	a.addNumber(1);
	a.addNumber(20);
	a.addNumber(4);
	a.addNumber(6);
	a.addNumber(15);

	std::cout << a.shortestSpan() << std::endl;
}
