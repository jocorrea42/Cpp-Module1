/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/03 12:24:10 by jocorrea          #+#    #+#             */
/*   Updated: 2024/02/03 15:03:14 by jocorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point( void ) : _x(0), _y(0)
{
	// std::cout << "Point created" << std::endl;
}

Point::Point( const float x, const float y ) : _x(x), _y(y)
{
	// std::cout << "Point created" << std::endl;
}

Point::Point( const Point &src ) : _x(src._x), _y(src._y)
{
	// std::cout << "Point created" << std::endl;
}

Point::~Point()
{
	// std::cout << "Point destroyed" << std::endl;
}

Point&	Point::operator=( const Point &rhs )
{
	/* _x and _y are const (subject): assignment cannot change them.
	   Copy construction is the way to duplicate a Point. */
	(void)rhs;
	return *this;
}

Fixed Point::getX( void ) const {
	return this->_x;
}

Fixed Point::getY( void ) const {
	return this->_y;
}

