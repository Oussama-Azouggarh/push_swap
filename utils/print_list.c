/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_list.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 05:57:09 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/23 20:20:38 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void print(t_stack *s)
{
    t_node *copy;
    t_node *stop;
    stop = (s->top);
    printf("%d\n",(s->top)->value);
    copy = (s->top)->next;
    while (copy != stop)
    {
        printf("%d\n",copy->value);
        copy = copy->next;
    }
}