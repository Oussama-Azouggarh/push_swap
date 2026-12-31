/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normalize_stack.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 00:01:18 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/31 00:01:18 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void set_rank(t_stack *s)
{
	int rank;
	t_node *compare;
	t_node *current;

	if(s == NULL || s->top == NULL)
		return ;
	current = (s->top);
	//while (current->next != s->top)//whe need a do while but idk if its allowed or not 
	while(1)
	{
		rank = 0;
		compare = current->next;
		while (compare != current)
		{
			if (current->value > compare->value)
			{
				rank++;
			}
			compare = compare->next;
		}
		current->rank = rank;
		current = current->next;
		if (current == s->top)
			break;
	}
}

/*int main()
{
	t_stack *a = new_stack(0);
	lst_add_back(a,lstnew(5));
	lst_add_back(a,lstnew(3));
	lst_add_back(a,lstnew(6));
	lst_add_back(a,lstnew(1));

	print_stack(a);

	printf("after ranking :\n");
	set_rank(a);
	print_stack(a);
}*/