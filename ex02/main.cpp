/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 19:03:09 by marvin            #+#    #+#             */
/*   Updated: 2026/01/20 19:03:09 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Fixed.hpp"

int main(void)
{
    Fixed a(10.5f);
    Fixed b(2.5f);

    std::cout << "a = " << a << ", b = " << b << std::endl;

    std::cout << "a > b: " << (a > b) << std::endl;
    std::cout << "a == b: " << (a == b) << std::endl;

    std::cout << "a + b = " << (a + b) << std::endl;
    std::cout << "a * b = " << (a * b) << std::endl;

    Fixed c(5.0f);
    std::cout << "c = " << c << std::endl;
    std::cout << "++c = " << (++c) << std::endl;
    std::cout << "c++ = " << (c++) << std::endl;
    std::cout << "c = " << c << std::endl;

    std::cout << "min(a, b) = " << Fixed::min(a, b) << std::endl;
    std::cout << "max(a, b) = " << Fixed::max(a, b) << std::endl;

    return 0;
}
