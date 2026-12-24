/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_overflow.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 06:50:10 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/24 07:43:13 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int    convert_number(char *s, int *result)
{
    long    nb;
    int     sign;
    int     limit;

    if (!s)
        return (0);
    nb = 0;
    limit = 2147483647;
    sign = 1;
    if (*s == '-' || *s == '+')
    {
        if (*s == '-')
        {
            sign = -1;
            limit = 2147483648;
        }
        s++;
    }
    while (*s)
    {
        nb = (nb * 10) + (*s - '0');
        if (nb > limit)
            return (0);
        s++;
    }
    *result = nb * sign;
    return (0);
}
