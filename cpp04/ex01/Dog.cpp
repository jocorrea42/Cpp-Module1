/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 12:49:52 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 13:59:29 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(void) : Animal("Dog"), _brain(NULL)
{
	std::cout << this->_type << " constructor called" << std::endl;
	try
	{
		this->_brain = new Brain();
	}
	catch (const std::bad_alloc &e)
	{
		std::cout << "Memory Allocation is failed : " << e.what() << std::endl;
	}
}

Dog::~Dog(void)
{
	delete this->_brain;
	std::cout << this->_type << " destructor called" << std::endl;
}

void Dog::makeSound(void) const
{
	std::cout << "Woof!" << std::endl;
}

Dog::Dog(const Dog &src) : Animal(src), _brain(NULL)
{
	*this = src;
}

Dog &Dog::operator=(const Dog &src)
{
	std::cout << "Dog copy called." << std::endl;
	if (this != &src)
	{
		this->_type = src._type;
		delete this->_brain;
		this->_brain = src._brain ? new Brain(*src._brain) : NULL;
	}
	return *this;
}
