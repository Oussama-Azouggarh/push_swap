/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 03:53:52 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/23 22:55:28 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_swap(t_stack *s)
{
    int tmp;

    if (!s || !(s->top) || (s->size) < 2)
        return ;
    tmp = (s->top)->value;
    (s->top)->value = (s->top)->next->value;
    (s->top)->next->value = tmp;
}

void    sa(t_stack *a)
{
    ft_swap(a);
    write(1, "sa\n", 3);
}

void    sb(t_stack *b)
{
    ft_swap(b);
    write(1, "sb\n", 3);
}

void    ss(t_stack *a, t_stack *b)
{
    ft_swap(a);
    ft_swap(b);
    write(1, "ss\n", 3);
}
