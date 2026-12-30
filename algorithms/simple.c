/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 17:08:25 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/27 17:08:25 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void selection_sort(t_stack *a)
{
	int min;
	t_stack *b;
	
	b = new_stack(0);
	while ((a->size) > 2)
	{
		min = get_min_value(a);
		while (a->top->value != min)
		{
			if ((a->top->next)->value == min)
				ra(a);
			else
				rra(a);
		}
		pb(a,b);
	}
	if (((a->top)->value) > ((a->top->next)->value))
		sa(a);
	while (b->size > 0)
		pa(a,b);
	free_stack(b);
}
