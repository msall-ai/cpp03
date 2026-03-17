/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msall <msall@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 00:54:57 by msall             #+#    #+#             */
/*   Updated: 2025/11/01 01:09:56 by msall            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main() {
    std::cout << "\n=== Creating DiamondTrap ===" << std::endl;
    DiamondTrap dt("Diamondy");

    dt.attack("EnemyBot");
    dt.whoAmI();
    dt.takeDamage(30);
    dt.beRepaired(20);
    dt.highFivesGuys();
    dt.guardGate();

    std::cout << "\n=== Copy constructor test ===" << std::endl;
    DiamondTrap copy(dt);
    copy.whoAmI();

    std::cout << "\n=== End of main ===" << std::endl;
    return 0;
}
