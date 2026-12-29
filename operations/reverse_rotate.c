/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 22:35:18 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/23 22:41:16 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_reverse_rotate(t_stack *s)
{
    if (!s || !(s->top) || s->size == 1)
        return ;
    (s->top) = (s->top)->prev;
}

void    rra(t_stack *a)
{
    if (!a || !(a->top) || a->size == 1)
        return ;
    ft_reverse_rotate(a);
    write(1, "rra\n", 4);
}

void    rrb(t_stack *b)
{
    if (!b || !(b->top) || b->size == 1)
        return ;
    ft_reverse_rotate(b);
    write(1, "rrb\n", 4);
}

void    rrr(t_stack *a, t_stack *b)
{
    if ((!b || !(b->top) || b->size == 1 ) && (!a || !(a->top) || a->size == 1))
        return ;
    ft_reverse_rotate(a);
    ft_reverse_rotate(b);
    write(1, "rrr\n", 4);
}
