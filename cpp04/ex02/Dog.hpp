/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 12:47:56 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 14:16:52 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP
#include "AAnimal.hpp"

class Dog : public AAnimal
{
	private:
		Brain   *_brain;
	public:
		Dog(void);
		~Dog(void);
		Dog( const Dog& src );
		Dog &operator=( const Dog& src );
		void makeSound(void) const;
};
#endif
