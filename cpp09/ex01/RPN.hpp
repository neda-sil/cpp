/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:19:09 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/21 18:43:50 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP

# include <iostream>
# include <stack>
# include <exception>
# include <algorithm>

class RPN
{
	private:
		std::stack<int> op;

		bool	verif_op(std::string &input);

	public:
		int	calculate(void);

		RPN(void);
		RPN(std::string &input);
		RPN(const RPN &other);
		RPN &operator=(const RPN &other);
		~RPN();

		class WrongCaracterException : std::exception
		{
			virtual const char *what(void) const throw();
		};
		class DivideByZeroException : std::exception
		{
			virtual const char *what(void) const throw();
		};
};

#endif