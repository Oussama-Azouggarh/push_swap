/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:46:43 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/30 23:43:00 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*------ft_atoi-----------*/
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

/*-----------ft_strncmp----------*/
int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n && (s1[i] != '\0' || s2[i] != '\0'))
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
		{
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		}
		i++;
	}
	return (0);
}

/*-------------ft_strlen-----------------*/

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}
/*--------------sqrt-----------------*/
int	ft_sqrt(int n)
{
	int i;

	i = 1;
	if (n == 0)
	{
		return (0);
	}
	while (i <= n/i)
	{
		if(i * i == n)
			return(i);
		i++;
	}
	return (i - 1);
}
