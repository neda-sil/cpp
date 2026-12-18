/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: neda-sil <neda-sil@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:49:54 by neda-sil          #+#    #+#             */
/*   Updated: 2026/12/18 10:47:49 by neda-sil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <typename T>
typename MutantStack<T>::iterator	MutantStack<T>::begin(void)
{
	if (this->empty())
		throw std::out_of_range("size is null");
	return this->c.begin();
}

template <typename T>
typename MutantStack<T>::iterator	MutantStack<T>::end(void)
{
	if (this->empty())
		throw std::out_of_range("size is null");
	return this->c.end();
}

template <typename T>
typename MutantStack<T>::const_iterator	MutantStack<T>::begin(void) const
{
	if (this->empty())
		throw std::out_of_range("size is null");
	return this->c.begin();
}

template <typename T>
typename MutantStack<T>::const_iterator	MutantStack<T>::end(void) const
{
	if (this->empty())
		throw std::out_of_range("size is null");
	return this->c.end();
}

// Constructors and destructors

template <typename T>
MutantStack<T>::MutantStack(void)
{
	
}

template <typename T>
MutantStack<T>::MutantStack(const MutantStack &other) : std::stack<T>(other)
{
	
}

template <typename T>
MutantStack<T>	&MutantStack<T>::operator=(const MutantStack &other)
{
	if (this != &other)
		std::stack<T>::operator=(other);
	return *this;
}

template <typename T>
MutantStack<T>::~MutantStack(void)
{
	
}
