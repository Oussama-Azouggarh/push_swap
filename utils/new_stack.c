/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   new_stack.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 16:39:13 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/30 17:00:29 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack    *new_stack(int a)
{
    t_stack *s;
    s = malloc(sizeof(t_stack));
    if (!s)
        return (NULL);
    s->size = a;
    s->top = NULL;
    return (s);
}