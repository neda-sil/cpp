/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:19:17 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/21 18:44:52 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

// Verification function

bool	RPN::verif_op(std::string &input)
{
	if (input.find_first_not_of("0123456789+-*/ \t") != std::string::npos)
		return false;
	for (std::string::iterator it = input.end() - 1;it != input.begin() - 1;--it)
		if (!isspace(*it))
		{
			if (isdigit(*it))
				return false;
			else
				break;
		}
	int	check_caracters = 0;
	for (std::string::iterator it = input.begin();it != input.end();it++)
	{
		if (isdigit(*it))
			check_caracters++;
		else if (!isspace(*it))
			check_caracters--;
	}
	if (check_caracters != 1)
		return false;
	return true;
}

// Main function

int	RPN::calculate(void)
{
	std::stack<int>	sum;
	while (!op.empty())
	{
		int				num1;
		int				num2;
		std::cout << "current : " << static_cast<char>(op.top()) << std::endl;
		switch (op.top())
		{
			case '+':
				num1 = sum.top();
				sum.pop();
				num2 = sum.top();
				sum.pop();
				sum.push(num2 + num1);
				std::cout << num1 << " + " << num2 << " = " << sum.top() << std::endl;
				break;
			case '-':
				num1 = sum.top();
				sum.pop();
				num2 = sum.top();
				sum.pop();
				sum.push(num2 - num1);
				std::cout << num1 << " - " << num2 << " = " << sum.top() << std::endl;
				break;
			case '*':
				num1 = sum.top();
				sum.pop();
				num2 = sum.top();
				sum.pop();
				sum.push(num2 * num1);
				std::cout << num1 << " * " << num2 << " = " << sum.top() << std::endl;
				break;
			case '/':
				num1 = sum.top();
				sum.pop();
				if (num1 == 0)
					throw DivideByZeroException();
				num2 = sum.top();
				sum.pop();
				sum.push(num2 / num1);
				std::cout << num1 << " / " << num2 << " = " << sum.top() << std::endl;
				break;
			default:
				sum.push(op.top() - '0');
				break;
		}
		op.pop();
	}
	return sum.top();
}

// Constructors and Destructors

RPN::RPN()
{

}

RPN::RPN(std::string &input)
{
	if (!verif_op(input))
		throw WrongCaracterException();
	for (std::string::iterator it = input.end() - 1;it != input.begin() - 1;it--)
		if (!isspace(*it))
			op.push(*it);
}

RPN::RPN(const RPN &other)
{
	*this = other;
}

RPN &RPN::operator=(const RPN &other)
{
	if (this != &other)
	{
		op.std::stack<int>::operator=(other.op);
	}
	return *this;
}

RPN::~RPN()
{

}

// Exceptions

const char *RPN::WrongCaracterException::what(void) const throw()
{
	return "wrong input has been given (format is '[0123456789] [0123456789] [+-*/])'";
}

const char *RPN::DivideByZeroException::what(void) const throw()
{
	return "/!\\ CAN'T DIVIDE BY ZERO /!\\";
}
