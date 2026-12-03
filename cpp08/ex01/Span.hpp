/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:29:54 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/03 03:44:02 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <vector>
# include <exception>

# define ABS(x) ((x) < 0 ? -(x) : (x))

class Span
{
	private:
		const size_t		range;
		size_t				current;
		std::vector<int>	container;

	public:
		void			addNumber(const int n);
		unsigned int	shortestSpan(void);
		unsigned int	longestSpan(void);

		Span();
		Span(size_t	N);
		Span(const Span &other);
		Span &operator=(const Span &other);
		~Span();

	class MaxNumOfElementException : public std::exception
	{
		public:
			virtual const char *what(void) const throw();
	};
	class TabSizeTooLowException : public std::exception
	{
		public:
			virtual const char *what(void) const throw();
	};
};

#endif