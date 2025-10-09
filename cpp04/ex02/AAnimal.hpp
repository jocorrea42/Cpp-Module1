/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 12:42:34 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 14:17:00 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
# define AANIMAL_HPP
# include <iostream>
#include "Brain.hpp"

class AAnimal
{
	protected:
		std::string _type;
	public:
		AAnimal(void);
		AAnimal(std::string type);
		virtual ~AAnimal(void);
		AAnimal(const AAnimal &src);
		AAnimal &operator=(const AAnimal &rhs);
		virtual void makeSound(void) const = 0;
		std::string getType(void) const;
};
#endif
