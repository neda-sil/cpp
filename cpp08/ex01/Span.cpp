/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:29:57 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/03 03:47:12 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <algorithm>
#include <limits>

// Public functions

void	Span::addNumber(const int n)
{
	if (current == range)
		throw MaxNumOfElementException();
	container.insert(container.end(), n);
	current++;
}

unsigned int	Span::shortestSpan(void)
{
	if (container.size() < 2)
		throw TabSizeTooLowException();

	std::vector<int>	cpy = container;
	std::sort(cpy.begin(), cpy.end());
	long	current = static_cast<long>(cpy.at(1)) - cpy.at(0);
	long	minimum = current;
	for (size_t i = 2 ; i < cpy.size() ; i++)
	{
		current = static_cast<long>(cpy.at(i)) - cpy.at(i - 1);
		if (current < minimum)
		{
			minimum = current;
			if (minimum == 0)
				break;
		}
	}
	return minimum;
}

unsigned int	Span::longestSpan(void)
{
	if (container.size() < 2)
		throw TabSizeTooLowException();

	std::vector<int>::iterator	maxIt = std::max_element(container.begin(), container.end());
	std::vector<int>::iterator	minIt = std::min_element(container.begin(), container.end());

	return static_cast<unsigned int>(*maxIt - *minIt);
}

// Constructors and Destructors

Span::Span() : range(0), current(0)
{

}

Span::Span(size_t n) : range(n), current(0)
{

}

Span::Span(const Span &other) : range(other.range)
{
	*this = other;
}

Span &Span::operator=(const Span &other)
{
	if (this != &other)
	{
		*this = other;
	}
	return *this;
}

Span::~Span()
{

}

// Exceptions

const char	*Span::MaxNumOfElementException::what(void) const throw()
{
	return "max number of elements in array";
}

const char *Span::TabSizeTooLowException::what(void) const throw()
{
	return "tab size is too low (must be at least 2)";
}
