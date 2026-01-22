/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 19:47:21 by marvin            #+#    #+#             */
/*   Updated: 2026/01/19 19:47:21 by marvin           ###   ########.fr       */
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

      int  getRawBits(void) const;
      void setRawBits(int const raw);
};

#endif
