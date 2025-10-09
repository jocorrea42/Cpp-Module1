/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 11:53:39 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 12:21:25 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main()
{
	std::cout << "### TESTING CLAPTRAP ###\n" << std::endl;
	{
		std::cout << "\033[34mConstructing\033[0m" << std::endl;
		ClapTrap a;
		ClapTrap b("JOSEITO");

		std::cout << "\033[34mTesting\033[0m" << std::endl;
		a.attack("BIGFOX");
		a.takeDamage(10);
		a.takeDamage(10);
		a.beRepaired(5);
		a.attack("ALIENSHOOTER");
		b.beRepaired(3);
		for (int i = 0; i < 12; i++)
			b.attack("PETTER ANGUILA");
		b.beRepaired(3);
		std::cout << "\033[34mDeconstructing\033[0m" << std::endl;
	}
	std::cout << "\n\n### TESTING SCAVTRAP ###\n" << std::endl;
	{
		std::cout << "\033[34mConstructing\033[0m" << std::endl;
		ScavTrap c;
		ScavTrap d("LADA");

		std::cout << "\033[34mTesting\033[0m" << std::endl;
		c.attack("NIVA");
		c.beRepaired(22);
		c.takeDamage(21);
		c.beRepaired(22);
		c.guardGate();
		c.guardGate();
		d.attack("NIVA-START");
		d.takeDamage(101);
		d.takeDamage(15);
		d.attack("ScavTrap-PUTUTU");
		std::cout << "\033[34mDeconstructing\033[0m" << std::endl;
	}
	return (0);
}
