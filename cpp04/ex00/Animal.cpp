/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 12:56:40 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 13:47:50 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal(void) : _type("Animel")
{
	std::cout << this->_type << " Constructor Called" << std::endl;
}

Animal::Animal(std::string type) : _type(type)
{
	std::cout << "Animal " << this->_type << " Constructor Called" << std::endl;
}

Animal::~Animal(void)
{
	std::cout << "Animal Destructor Called!!!!!!" << std::endl;
}

Animal::Animal(const Animal &src)
{
	std::cout << "---Animal copy constructor called--" << std::endl;
	*this = src;
}

Animal &Animal::operator=(const Animal &rhs)
{
	std::cout << "Animal assignment operator called" << std::endl;
	if (this != &rhs)
	{
		this->_type = rhs._type;
	}
	return *this;
}

void Animal::makeSound(void) const
{
	std::cout << "Animal makeSound called" << std::endl;
}

std::string Animal::getType(void) const
{
	return this->_type;
}
