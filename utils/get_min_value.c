/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_min_value.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 17:08:45 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/27 17:08:45 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int get_min_value(t_stack *a)
{
	int min;
	t_node *current;

	if (!a || !a->top)
		return (0);
	current = a->top;
	min = current->value;
	while ( current)
	{
		if (min > current->value)
			min = current->value;
		current = current->next; 	
	}
	return (min);
}