/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msall <msall@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 00:49:01 by msall             #+#    #+#             */
/*   Updated: 2025/11/01 00:49:49 by msall            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
    std::cout << "=== Creating ClapTrap ===" << std::endl;
    ClapTrap clap("Clappy");
    clap.attack("Target1");
    clap.takeDamage(5);
    clap.beRepaired(3);
    std::cout << std::endl;

    std::cout << "=== Creating ScavTrap ===" << std::endl;
    ScavTrap scav("Scavy");
    scav.attack("Target2");
    scav.guardGate();
    std::cout << std::endl;

    std::cout << "=== Creating FragTrap ===" << std::endl;
    FragTrap frag("Fraggy");
    frag.attack("Target3");
    frag.highFivesGuys();
    frag.takeDamage(50);
    frag.beRepaired(25);
    std::cout << std::endl;

    std::cout << "=== End of main ===" << std::endl;
    return 0;
}
