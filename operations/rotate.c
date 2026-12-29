/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 21:46:03 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/23 22:54:51 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_rotate(t_stack *s)
{
    if (!s || !(s->top))
        return;
    (s->top) = (s->top)->next;
}

void    ra(t_stack *a)
{
	if (!a || !(a->top) || a->size == 1)
        return;
    ft_rotate(a);
    write(1, "ra\n", 3);
}

void    rb(t_stack *b)
{
    if (!b || !(b->top) || b->size == 1)
        return;
    ft_rotate(b);
    write(1, "rb\n", 3);
}

void    rr(t_stack *a, t_stack *b)
{
    if ((!b || !(b->top) || b->size == 1 ) && (!a || !(a->top) || a->size == 1))
        return;
    ft_rotate(a);
    ft_rotate(b);
    write(1, "rr\n", 3);
}
