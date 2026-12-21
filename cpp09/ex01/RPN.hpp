/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:19:09 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/21 12:29:12 by neda-sil         ###   ########.fr       */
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
		# define ADD '+';
		# define SUB '-';
		# define MUL '*';
		# define DIV '/';

		std::stack<char> op;

		bool	verif_op(std::string &input);
		void	def_stacks(std::stack<char> &nums, std::stack<char> &ops);

	public:
		int	calculate(void);
		// int	calculate(std::string &calculus);

		RPN(void);
		RPN(std::string &input);
		RPN(const RPN &other);
		RPN &operator=(const RPN &other);
		~RPN();

		class WrongCaracterException : std::exception
		{
			virtual const char *what(void) const throw();
		};
};

#endif