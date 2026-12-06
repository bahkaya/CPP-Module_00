/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 12:04:36 by bahkaya           #+#    #+#             */
/*   Updated: 2026/12/06 15:52:13 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cctype>

int	main(int ac, char **av)
{
	std::string str = "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	if (ac == 1)
	{
		std::cout << str << std::endl;
		return (0);
	}
	int		i;
	int		k;
	char	c;

	i = 1;
	k = 0;

	while (av[i] != NULL)
	{
		k = 0;
		while(av[i][k] != '\0')
		{
			c = std::toupper(av[i][k]);
			std::cout << c;
			k++;
		}
		i++;
	}
	std::cout << std::endl;
	return (0);
}
