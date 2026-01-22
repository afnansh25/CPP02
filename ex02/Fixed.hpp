/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 19:02:31 by marvin            #+#    #+#             */
/*   Updated: 2026/01/20 19:02:31 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

class Fixed
{
   private:
      int                 _rawBits;
      static const int    _fractionalBits = 8;

   public:
      Fixed();
      Fixed(Fixed const &other);
      Fixed &operator=(Fixed const &other);
      ~Fixed();
      
      Fixed(int const n);
      int toInt(void) const;

      Fixed(float const n);
      float toFloat(void) const;

      int  getRawBits(void) const;
      void setRawBits(int const raw);

      bool operator>(Fixed const &other) const;
      bool operator<(Fixed const &other) const;
      bool operator>=(Fixed const &other) const;
      bool operator<=(Fixed const &other) const;
      bool operator==(Fixed const &other) const;
      bool operator!=(Fixed const &other) const;

      Fixed operator+(Fixed const &other) const;
      Fixed operator-(Fixed const &other) const;
      Fixed operator*(Fixed const &other) const;
      Fixed operator/(Fixed const &other) const;

      Fixed &operator++();
      Fixed operator++(int);
      Fixed &operator--();
      Fixed operator--(int);

      static Fixed &min(Fixed &a, Fixed &b);
      static Fixed const &min(Fixed const &a, Fixed const &b);
      static Fixed &max(Fixed &a, Fixed &b);
      static Fixed const &max(Fixed const &a, Fixed const &b);
};
#endif

#include <ostream>
std::ostream &operator<<(std::ostream &out, Fixed const &fixed);

