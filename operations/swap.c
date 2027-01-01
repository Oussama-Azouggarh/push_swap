/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 03:53:52 by nbiallac          #+#    #+#             */
/*   Updated: 2027/01/01 20:26:09 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_swap(t_stack *s)
{
    int tmp;
    int rank;

    if (!s || !(s->top) || (s->size) < 2)
        return ;
    tmp = (s->top)->value;
    rank = (s->top)->rank;
    (s->top)->value = (s->top)->next->value;
    (s->top)->rank = (s->top)->next->rank;
    (s->top)->next->value = tmp;
    (s->top)->next->rank = rank;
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
