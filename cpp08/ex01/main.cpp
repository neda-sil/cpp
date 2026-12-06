/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:29:51 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/06 03:45:22 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <cstdlib>
#include <ctime>

int	main(void)
{
	std::srand(static_cast<unsigned int>(std::time(0)));

	Span	a(20000);

	for(int i = 0;i < 20000;i++)
	{
		a.addNumber(std::rand());
		std::cout << "tab[" << i << "]: " << a[i] << std::endl;
	}

	std::cout << "\nlongest span is " << a.longestSpan() << std::endl;
	std::cout << "shortest span is " << a.shortestSpan() << std::endl;

	Span	d(5);
	int		n[5] = {1, 2, 3, 4, 5};
	std::cout <<std::endl;
	d.addMultipleNumbers(n);
	for(int i = 0;i < 5;i++)
		std::cout << d[i] << std::endl;

	std::cout << "\nERROR CASES\n\n";

	try
	{
		a.addNumber(3);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		Span b;
		std::cout << "(range is 0 when default constructor is called)\n";
		b.addNumber(9);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
		Span c(4);
	try
	{
		c.addNumber(2);
		c.longestSpan();
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		c.shortestSpan();
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		Span	e(5);
		int		n2[5] = {};
		e.addMultipleNumbers(n2);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}
