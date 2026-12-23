/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:59:40 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/23 15:29:43 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>

template <typename T>
void	swap(T x, T y)
{
	T	tmp;

	tmp = x;
	x = y;
	y = tmp;
}

template <typename T>
T	min(T x, T y)
{
	return ((x < y) ? x : y);
}

template <typename T>
T	max(T x, T y)
{
	return ((x >= y) ? x : y);
}
