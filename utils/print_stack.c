/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 05:57:09 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/31 07:10:27 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void print_stack(t_stack *s)
{
    t_node *copy;
    t_node *stop;
    stop = (s->top);
    printf("value of node %d : %d\n",(s->top)->rank,(s->top)->value);
    copy = (s->top)->next;
    while (copy != stop)
    {
        printf("value of node %d : %d\n", copy->rank, copy->value);
        copy = copy->next;
    }
}