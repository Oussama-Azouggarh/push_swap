/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:46:43 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/23 18:58:34 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

/*------ atoi-----------*/
int	ft_atoi(const char *nptr)
{
	int	i;
	int	signe;
	int	rest;

	i = 0;
	signe = 1;
	rest = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
	{
		i++;
	}
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
		{
			signe = signe * -1;
		}
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		rest = nptr[i] - '0' + rest * 10;
		i++;
	}
	return (rest * signe);
}

/**/

