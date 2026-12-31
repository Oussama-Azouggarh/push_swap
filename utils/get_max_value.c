/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_max_value.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 21:19:21 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/30 21:19:21 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int get_max_value(t_stack *a)
{
	int max;
	t_node *current;
	t_node *stop;

	if (!a || !a->top)
		return (0);
	current = (a->top)->next;
	max = (a->top)->value;
	stop = a->top;
	while ( current != stop)
	{
		if (max < current->value)
			max = current->value;
		current = current->next; 	
	}
	return (max);
}
