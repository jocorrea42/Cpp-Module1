/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 14:30:02 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 14:38:10 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice() : AMateria("ice")
{
}

Ice::Ice(Ice const &src) : AMateria("ice")
{
	*this = src;
}

Ice &Ice::operator=(const Ice &rhs)
{
	if (this != &rhs)
	{
		(void)rhs; /* el tipo no se copia (subject) */
	}
	return *this;
}

Ice::~Ice()
{
}

AMateria *Ice::clone() const
{
	return (new Ice(*this));
}

void Ice::use(ICharacter &target)
{
	std::cout << "I shoots an ice bolt at " << target.getName() << std::endl;
}
