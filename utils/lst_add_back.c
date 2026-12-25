/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_add_back.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 19:30:36 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/23 20:28:38 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    lst_add_back(t_stack *s, t_node *new_node)
{
    if (!s || !new_node)
        return;
    if(!(s->top))
    {
        (s->top) = new_node;
        (s->top)->prev = (s->top);
        (s->top)->next = (s->top);
        (s->size) = 1;
        return;
    }
    t_node *copy;
    copy = (s->top)->prev;
    copy->next = new_node;
    new_node->prev = copy;
    new_node->next = (s->top);
    (s->top)->prev = new_node;
    (s->size)++;
}
