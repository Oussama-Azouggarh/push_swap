/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_add_front.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 19:13:39 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/23 20:25:09 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    lst_add_front(t_stack *s, t_node *new_node)
{
    t_node *copy;
    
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
    copy = (s->top)->prev;
    copy->next = new_node;
    new_node->prev = copy;
    new_node->next = (s->top);
    (s->top)->prev = new_node;
    (s->top) = (s->top)->prev;
    (s->size)++;
}
