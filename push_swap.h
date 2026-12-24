/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 15:13:21 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/24 15:40:55 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>

typedef struct s_node
{
	int			content;
	struct s_node	*next;
    struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
    t_node	*sommet;
	int size;
}	t_stack;




#endif