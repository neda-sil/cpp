/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:34:05 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/01 16:21:04 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <iostream>
# include <algorithm>

class	NoOccurenceFoundException : public std::exception
{
	public:
		virtual const char *what(void) const throw()
		{
			return "No occurence found\n";
		}
};

template<typename T>
void	easyfind(T &container, int value)
{
	typename T::iterator it = std::find(container.begin(), container.end(), value);
	if (it == container.end())
		throw NoOccurenceFoundException();
	std::cout << "Value " << value << " found in container" << std::endl;
}

#endif