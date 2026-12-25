/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 07:30:55 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/25 07:53:48 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void free_stack(t_stack *s)
{
    t_node *top;
    t_node *save;

    if (!s)
        return ;
    top = s->top;
    while (s->size != 0)
    {
        save = top->next;
        free(top);
        top = save;
        s->size--;
    }
    free(s);
}
