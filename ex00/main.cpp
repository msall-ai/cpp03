/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msall <msall@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 00:40:04 by msall             #+#    #+#             */
/*   Updated: 2025/11/01 00:41:17 by msall            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main() {
    ClapTrap c1("Clappy");
    c1.attack("Target A");
    c1.takeDamage(3);
    c1.beRepaired(5);
    c1.takeDamage(12);
    c1.attack("Target B");
    return 0;
}
