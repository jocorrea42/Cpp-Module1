/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 12:58:23 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 13:44:06 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat(void) : WrongAnimal("WrongCat")
{
	std::cout << this->_type << " constructor called" << std::endl;
}

WrongCat::~WrongCat(void)
{
	std::cout << this->_type << " destructor called" << std::endl;
}

void WrongCat::makeSound(void) const
{
	std::cout << "Meow!" << std::endl;
}
