/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:13:55 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/26 14:50:58 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

# include <iostream>
# include "AForm.hpp"

class	AForm;

using std::string;
using std::cout;
using std::endl;

class Intern
{
	public:
		Intern();
		Intern(const Intern& copy);
		Intern& operator=(const Intern& other);
		~Intern();
		AForm	*makeForm(const string& formName, const string& tragetName) const;
		AForm*	shc_form(const string& target) const;
		AForm*	pp_form(const string& target) const;
		AForm*	rr_form(const string& target) const;

};

