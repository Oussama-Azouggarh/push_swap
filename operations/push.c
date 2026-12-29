/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 06:42:56 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/28 00:23:56 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_push(t_stack *src, t_stack *dest)
{
    t_node *node_to_push;

    if (!src || !dest)
        return;
    node_to_push = lst_remove_front(src);
    if(!node_to_push)
        return ;
    lst_add_front(dest, node_to_push);
}

void    pa(t_stack *a, t_stack *b)
{
	if (!a || !b || !b->top)
		return;	
    ft_push(b, a);
    write(1, "pa\n", 3);
}
void    pb(t_stack *a, t_stack *b)
{
	if (!b || !a || !a->top)
		return;	
    ft_push(a, b);
    write(1, "pb\n", 3);
}