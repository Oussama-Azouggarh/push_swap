/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_overflow.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 06:50:10 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/25 03:34:22 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int    convert_number(char *s, int *result)
{
    long    nb;
    int     sign;
    long     limit;

    if (!s || !result)
        return (OFF);
    limit = 2147483647;
    sign = 1;
    nb = 0;
    if (*s == '-' || *s == '+')
    {
        if (*s == '-')
        {
            sign = -1;
            limit++;
        }
        s++;
    }
    while (*s)
    {
        if (nb > limit / 10 || (nb == limit / 10 && (*s - '0') > limit % 10))
            return (OFF);
        nb = (nb * 10) + (*s - '0');
        s++;
    }
    *result = nb * sign;
    return (ON);
}
