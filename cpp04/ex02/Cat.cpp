/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 12:48:52 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 14:16:52 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat(void) : AAnimal("Cat"), _brain(NULL)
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

Cat::~Cat(void)
{
	std::cout << this->_type << " destructor called" << std::endl;
	delete this->_brain;
}

void Cat::makeSound(void) const
{
	std::cout << "Meow!" << std::endl;
}

Cat::Cat(const Cat &src) : AAnimal(src), _brain(NULL)
{
	*this = src;
}

Cat &Cat::operator=(const Cat &src)
{
	std::cout << "Cat copy called." << std::endl;
	if (this != &src)
	{
		this->_type = src._type;
		delete this->_brain;
		this->_brain = src._brain ? new Brain(*src._brain) : NULL;
	}
	return *this;
}
