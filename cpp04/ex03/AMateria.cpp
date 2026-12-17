/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 14:24:17 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 14:37:09 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

AMateria::AMateria(void) : _type("")
{
}

AMateria::AMateria(std::string const &type) : _type(type)
{
	std::cout << "AMateria " << this->_type << " created" << std::endl;
}

AMateria::AMateria(AMateria const &src) : _type(src._type)
{
}

AMateria &AMateria::operator=(AMateria const &src)
{
	/* Subject: copiar una materia no copia su tipo. */
	(void)src;
	return (*this);
}

AMateria::~AMateria(void)
{
	std::cout << "AMateria " << this->_type << " destroyed" << std::endl;
}

std::string const &AMateria::getType() const
{
	return this->_type;
}

void AMateria::use(ICharacter &target)
{
	std::cout << "AMateria " << this->_type << " used on " << target.getName() << std::endl;
}
