/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_remove_front.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 19:34:59 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/23 20:15:55 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node *lst_remove_front(t_stack *s)
{
    t_node  *removed;
    t_node  *tmp;

    if (!s || !(s->top))
        return (NULL);
    if ((s->top)->next == (s->top))
    {
        removed = (s->top);
        removed->next = removed;
        removed->prev = removed;
        (s->top) = NULL;
        (s->size)--;
        return (removed);
    }
    removed = (s->top);
    tmp = (s->top)->prev;
    (s->top) = (s->top)->next;
    (s->top)->prev = tmp;
    tmp->next = (s->top);
    removed->next = removed;
    removed->prev = removed;
    (s->size)--;
    return (removed);
}
