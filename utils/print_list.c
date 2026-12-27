/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_list.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 05:57:09 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/25 07:17:36 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void print_stack(t_stack *s)
{
    int     i = 0;////delete
    t_node *copy;
    t_node *stop;
    stop = (s->top);
    printf("value of node %d : %d\n",i,(s->top)->value);
    i++;
    copy = (s->top)->next;
    while (copy != stop)
    {
        printf("value of node %d : %d\n", i, copy->value);
        copy = copy->next;
        i++;
    }
}