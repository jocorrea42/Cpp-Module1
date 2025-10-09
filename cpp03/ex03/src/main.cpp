/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/04 12:08:10 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/04 12:26:37 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main()
{
	std::cout << "### TESTING CLAPTRAP ###\n" << std::endl;
	{
		std::cout << "\033[34mConstructing\033[0m" << std::endl;
		ClapTrap a;
		ClapTrap b("ARNALDO");

		std::cout << "\033[34mTesting\033[0m" << std::endl;
		a.attack("ROLANDO");
		a.takeDamage(10);
		a.takeDamage(10);
		a.beRepaired(5);
		a.attack("ROLANDO");
		b.beRepaired(3);
		for (int i = 0; i < 12; i++)
			b.attack("ROLANDO-DOG");
		b.beRepaired(3);
		std::cout << "\033[34mDeconstructing\033[0m" << std::endl;
	}
	std::cout << "\n\n### TESTING SCAVTRAP ###\n" << std::endl;
	{
		std::cout << "\033[34mConstructing\033[0m" << std::endl;
		ScavTrap a;
		ScavTrap b("BARTOLO");

		std::cout << "\033[34mTesting\033[0m" << std::endl;
		a.attack("BARTOLOTrap");
		a.beRepaired(22);
		a.takeDamage(21);
		a.beRepaired(22);
		a.guardGate();
		a.guardGate();
		b.attack("Savage-BARTOLO");
		b.takeDamage(101);
		b.takeDamage(15);
		b.attack("ScavTrap-DOG_BARTOLO");
		std::cout << "\033[34mDeconstructing\033[0m" << std::endl;
	}
	std::cout << "\n\n### TESTING FRAGTRAP ###\n" << std::endl;
	{
		std::cout << "\033[34mConstructing\033[0m" << std::endl;
		FragTrap a;
		FragTrap b("FERNANDO_TRAP");

		std::cout << "\033[34mTesting\033[0m" << std::endl;
		a.highFiveGuys();
		a.attack("OSTISCO_PLAF");
		a.takeDamage(101);
		a.takeDamage(1);
		a.attack("OSTISCO_PLAF");
		b.highFiveGuys();
		std::cout << "\033[34mDeconstructing\033[0m" << std::endl;
	}
	std::cout << "\n\n### TESTING DIAMONDTRAP ###\n" << std::endl;
	{
		std::cout << "\033[34mConstructing\033[0m" << std::endl;
		DiamondTrap a;
		DiamondTrap b("RIQUIMBILI");
		DiamondTrap c(a);

		std::cout << "\033[34mTesting\033[0m" << std::endl;
		a.whoAmI();
		a.attack("RIQUIMBILI_DOG");
		b.whoAmI();
		b.attack("RIQUIMBILI_GOG");
		c.whoAmI();
		std::cout << "\033[34mDeconstructing\033[0m" << std::endl;
	}
	return (0);
}
