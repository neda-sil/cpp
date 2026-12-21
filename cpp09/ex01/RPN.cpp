/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:19:17 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/21 14:59:58 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

// Verification functions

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

// Other functions

void	RPN::def_stacks(std::stack<int> &nums, std::stack<int> &ops)
{
	std::stack<int>	cpy = op;
	std::stack<int>	tmp_ops;
	bool			num_seen = false;
	int				current = 0;

	while (!cpy.empty())
	{
		if (isdigit(cpy.top()))
		{
			current = cpy.top();
			cpy.pop();
			nums.push(current);
			num_seen = true;
		}
		else
		{
			if (!num_seen)
			{
				current = cpy.top();
				cpy.pop();
				ops.push(current);
			}
			else
			{
				current = cpy.top();
				cpy.pop();
				tmp_ops.push(current);
			}
		}
	}
	while (!tmp_ops.empty())
	{
		current = tmp_ops.top();
		tmp_ops.pop();
		ops.push(current);
	}
}

// Main function

int	RPN::calculate(void)
{
	std::stack<int>	nums;
	std::stack<int>	ops;
	long			sum;

	def_stacks(nums, ops);
	sum = nums.top() - '0';
	nums.pop();
	while (!nums.empty())
	{
		switch (ops.top())
		{
			case '+':
				std::cout << sum << " + " << nums.top() - '0' << std::endl;
				sum += nums.top() - '0';
				break;
			case '-':
				std::cout << sum << " - " << nums.top() - '0' << std::endl;
				sum -= nums.top() - '0';
				break;
			case '*':
				std::cout << sum << " * " << nums.top() - '0' << std::endl;
				sum *= nums.top() - '0';
				break;
			case '/':
				std::cout << sum << " / " << nums.top() - '0' << std::endl;
				sum /= nums.top() - '0';
				break;
			default:
				break;
		}
		nums.pop();
		ops.pop();
	}
	return sum;
}

// Constructors and Destructors

RPN::RPN()
{

}

RPN::RPN(std::string &input)
{
	if (!verif_op(input))
		throw WrongCaracterException();
	for (std::string::iterator it = input.begin();it != input.end();it++)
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
