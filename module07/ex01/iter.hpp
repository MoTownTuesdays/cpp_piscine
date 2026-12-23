/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 15:29:15 by mhamedin          #+#    #+#             */
/*   Updated: 2026/12/23 17:11:24 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>

template <typename T, typename F_return, typename F_arg>
void	iter(T* addr, const std::size_t length, F_return (*func)(F_arg))
{
	for (std::size_t i; i < length; i++)
		func(addr[i]);
}
