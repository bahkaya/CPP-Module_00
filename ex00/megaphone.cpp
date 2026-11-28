/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 12:04:36 by bahkaya           #+#    #+#             */
/*   Updated: 2026/11/28 19:30:33 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <unistd.h>

int	main(int ac, char **av)
{
	std::string Str = "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	if (ac == 1)
	{
		std::cout << Str << std::endl;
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
			c = av[i][k];
			if(av[i][k] >= 97 && av[i][k] <= 122)
			{
				c = av[i][k] - 32;
				std::cout << c;
			}
			else
				std::cout << c;
			k++;
		}
		i++;
	}
	std::cout << std::endl;
	return (0);
}
