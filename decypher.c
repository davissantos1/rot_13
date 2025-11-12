/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   decypher.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasimoes <dasimoes@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 09:56:01 by dasimoes          #+#    #+#             */
/*   Updated: 2025/11/12 10:37:11 by dasimoes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	is_space(char c)
{
	if (c == ' ' || c == '\t')
		return (1);
	if (c == '\v' || c == '\n')
		return (1);
	if (c == '\0')
		return (1);
	return (0);
}

char	rot_decypher(char c)
{
	char	rot;

	rot = c - 13;
	if (c >= 'A' && c <= 'Z')
	{
		if (rot < 'A')
			rot = 'Z' - ('A' - rot - 1);
	}
	else if (c >= 'a' && c <= 'z')
	{
		if (rot < 'a')
			rot = 'z' - ('a' - rot - 1);
	}
	else
		return (c);
	return (rot);
}

int	main(int ac, char **av)
{
	int	index;

	index = -1;	
	if (ac != 2)
		return (1);
	while (av[1][++index])
	{
		if (!is_space(av[1][index]))
			av[1][index] = rot_decypher(av[1][index]);
		write(1, &av[1][index], 1);
	}
	write(1, "\n", 1);
	return (0);
}
