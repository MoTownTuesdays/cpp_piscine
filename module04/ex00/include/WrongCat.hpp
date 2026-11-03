/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhamedin <mhamedin@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:07:02 by mhamedin          #+#    #+#             */
/*   Updated: 2026/11/03 17:19:39 by mhamedin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "WrongAnimal.hpp"

class WrongCat: public WrongAnimal
{
	private:
		string	_name;

	public:
		WrongCat();
		WrongCat(string& name);
		~WrongCat();
		WrongCat(const WrongCat& src);
		WrongCat& operator=(const WrongCat& rhs);
		void	makeSound() const;
		const string&	getName() const;

};
