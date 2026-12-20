/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:19:17 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/20 19:01:38 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

// Verification functions

bool	RPN::verif_op(std::string &input)
{
	if (input.find_first_not_of("0123456789+-*/ \t") != std::string::npos)
		return false;
	int	check_caracters = 0;
	for (size_t i = 0;i < input.size();i++)
	{
		if (isdigit(input[i]))
			check_caracters++;
		else if (!isspace(input[i]))
			check_caracters--;
	}
	if (check_caracters != 1)
		return false;
	return true;
}

// Main function

int	RPN::calculate(void)
{
	return 0;
}

// Constructors and Destructors

RPN::RPN()
{

}

RPN::RPN(std::string &input)
{
	if (!verif_op(input))
		throw WrongCaracterException();
	// for (size_t i = 0;input[i];i++)
	// 	op.push(input[i]);
}

RPN::RPN(const RPN &other)
{
	*this = other;
}

RPN &RPN::operator=(const RPN &other)
{
	if (this != &other)
	{
		op.std::stack<char>::operator=(other.op);
	}
	return *this;
}

RPN::~RPN()
{

}

// Exceptions

const char *RPN::WrongCaracterException::what(void) const throw()
{
	return "wrong caracter given (only digits or one of '+ - * /')";
}
