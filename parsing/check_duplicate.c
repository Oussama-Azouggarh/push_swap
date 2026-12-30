/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplicate.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 03:28:30 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/30 15:44:46 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int     check_duplicate(t_stack *a, int value)
{
    t_node  *copy_node;
    int            i;
    
    if (!a)
        return (OFF);
    i = a->size;
    copy_node = a->top;
    while (i != 0)
    {
        if(copy_node->value == value)
            return (OFF);
        copy_node = copy_node->next;
        i--;
    }
    return (ON);
}
//ON means valid
//OFF means invalid 
//they are a macros check the header for more understanding