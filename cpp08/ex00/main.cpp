/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:33:22 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/01 16:24:58 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <vector>
#include <deque>

int	main(void)
{
	std::vector<int>	v;
	v.insert(v.end(), 3);
	v.insert(v.end(), 2342);
	v.insert(v.end(), 745);
	v.insert(v.end(), 8);
	v.insert(v.end(), 111415);

	std::deque<int>		d;
	d.push_back(13);
	d.push_back(346);
	d.push_back(52244);
	d.push_back(867);
	d.push_back(9);

	try
	{
		easyfind(v, 3);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
}
