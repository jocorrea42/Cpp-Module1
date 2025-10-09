/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 11:20:18 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 12:18:18 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ClapTrap.hpp"

int main()
{
	std::cout << "### TESTING CLAPTRAP ###\n" << std::endl;
	std::cout << "\033[34mConstructing\033[0m" << std::endl;
	ClapTrap a;
	ClapTrap b("Joseito");

	std::cout << "\033[34mTesting\033[0m" << std::endl;
	a.attack("big MAMA");
	a.takeDamage(10);
	a.takeDamage(10);
	a.beRepaired(5);
	a.attack("HIG SUPPERMAN");
	b.beRepaired(3);
	for (int i = 0; i < 12; i++)
		b.attack("Zomby tumb");
	b.beRepaired(3);
	std::cout << "\033[34mDeconstructing\033[0m" << std::endl;
	return (0);
}
