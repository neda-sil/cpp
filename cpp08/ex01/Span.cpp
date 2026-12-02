/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:29:57 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/01 22:21:49 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <algorithm>

// Public functions

void	Span::addNumber(const int n)
{
	if (current == range)
		throw MaxNumOfElementException();
	container.insert(container.end(), n);
	current++;
}

void	Span::shortestSpan(void)
{
	//verifications

	std::sort(container.begin(), container.end());
	// tu dois chercher mainteant
}

void	Span::longestSpan(void)
{
	//verifications

	std::vector<int>::iterator	maxIt = std::max_element(container.begin(), container.end());
	std::vector<int>::iterator	minIt = std::min_element(container.begin(), container.end());

	std::cout << static_cast<unsigned int>(*maxIt - *minIt);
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
