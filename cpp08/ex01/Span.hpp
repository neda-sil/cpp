/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:29:54 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/06 03:36:08 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <vector>
# include <exception>

class Span
{
	private:
		const size_t		range;
		size_t				current;
		std::vector<int>	container;

	public:
		void			addNumber(const int n);
		void			addMultipleNumbers(const int n[]);
		unsigned int	shortestSpan(void);
		unsigned int	longestSpan(void);

		int				&operator[](int idx);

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