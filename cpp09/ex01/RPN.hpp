/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:19:09 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/18 13:13:41 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP

# include <iostream>
# include <stack>
# include <exception>

class RPN
{
	private:
		std::stack<char> op;

	public:
		int	calculate(void);
		// int	calculate(std::string &calculus);

		RPN(void);
		RPN(std::string &given_op);
		RPN(const RPN &other);
		RPN &operator=(const RPN &other);
		~RPN();

		class WrongCaracterException : std::exception
		{
			virtual const char *what(void) const throw();
		};
};

#endif