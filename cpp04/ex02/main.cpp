/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 12:50:07 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 14:18:46 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int main(void)
{
	const AAnimal *j = new Dog();
	const AAnimal *i = new Cat();
	delete j; // should not create a leak
	delete i;
	Dog basic;
	{
		Dog tmp = basic;
	}
	const AAnimal *animals[4] = {new Dog(), new Dog(), new Cat(), new Cat()};
	for (int i = 0; i < 4; i++)
		delete animals[i];
	return 0;
}
