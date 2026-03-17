/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msall <msall@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 00:44:44 by msall             #+#    #+#             */
/*   Updated: 2025/11/01 00:44:47 by msall            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main() {
    std::cout << "=== Creating ClapTrap ===" << std::endl;
    ClapTrap clap("Clappy");
    clap.attack("Enemy 1");
    clap.takeDamage(5);
    clap.beRepaired(3);
    std::cout << std::endl;

    std::cout << "=== Creating ScavTrap ===" << std::endl;
    ScavTrap scav("Scavy");
    scav.attack("Enemy 2");
    scav.takeDamage(20);
    scav.beRepaired(10);
    scav.guardGate();
    std::cout << std::endl;

    std::cout << "=== End of main ===" << std::endl;
    return 0;
}
