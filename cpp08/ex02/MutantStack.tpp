/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:49:54 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/06 18:36:41 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <typename T>
typename MutantStack<T>::iterator	MutantStack<T>::begin(void)
{
	if (!this->size())
		throw std::out_of_range("size is null");
	return this->c.begin();
}

template <typename T>
typename MutantStack<T>::iterator	MutantStack<T>::end(void)
{
	if (!this->size())
		throw std::out_of_range("size is null");
	return this->c.end();
}
