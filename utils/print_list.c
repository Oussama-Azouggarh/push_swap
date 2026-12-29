/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_list.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 05:57:09 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/28 01:08:15 by oazougga         ###   ########.fr       */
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