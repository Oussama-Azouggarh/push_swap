/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_units.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 06:46:59 by nbiallac          #+#    #+#             */
/*   Updated: 2026/12/23 19:31:11 by nbiallac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    lstnew(int value)
{
    t_node *node;

    node = malloc(sizeof(t_node));
    if (!node)
        return;
    node->value = value;
    node->next = NULL;
    node->prev = NULL;
}
