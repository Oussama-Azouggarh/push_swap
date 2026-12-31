/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   desorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 15:17:59 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/31 12:51:52 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static  void    count_peers(t_node *compare, t_node *current, int *mistakes, int *total_peers, t_node *top)
{
    while (compare != top)
    {
        if (current->value > compare->value)
        {
            (*mistakes)++;
        }
        (*total_peers)++;
        compare = compare->next;
    }
}

double  desorder(t_stack *s)
{
    t_node  *current;
    t_node  *compare;
    int     i;
    int     total_peers;
    int     mistakes;
    
    if (!s || !s->top || s->size <= 1)
        return (OFF);
    total_peers = 0;
    mistakes = 0;
    i = s->size - 1;
    current = s->top;
    compare = s->top->next;
    while (i)
    {
        count_peers(compare, current, &mistakes, &total_peers, s->top);
        current = current->next;
        compare = current->next;
        i--;
    }
    return ((double)mistakes / total_peers);
}
