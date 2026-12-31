/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 18:01:39 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/31 13:25:21 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int is_sort(t_stack *s)
{
    t_node  *current;
    t_node  *compare;
    int     i;
    
    if (!s || !s->top || s->size <= 0)
        return (OFF);
    current = s->top;
    compare = current->next;
    i = s->size - 1;
    while (i)
    {
        if (current->value > compare->value)
            return (OFF);
        current = current->next;
        compare = current->next;
        i--;
    }
    return (ON);
}
