/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oazougga <oazougga@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 21:18:21 by oazougga          #+#    #+#             */
/*   Updated: 2026/12/30 21:18:21 by oazougga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void get_max_postion_and_pushto_a(t_stack *a,t_stack *b, int min, int max)
{
	int mid;
	int pos;
	t_node *current;
	
	mid = (max - min)/2 ;
	pos = 0;
	// int count = b->size;
	while (max >= 0)
	{
		if ((b->top)->rank != max)
		{
			current = b->top;
			while (current->rank != max)
			{
				pos++;
				current = current->next;
			}
			while ((b->top)->rank != current->rank)
			{
				if (pos < mid)
					rb(b);
				else
					rrb(b);
			}
		}
		else
		{
			pa(a,b);
			max--;
		}
	}
	print_stack(a);
}

void chunk_sort(t_stack *a)
{
	
	int n;
	int chunks_nbr;
	int chunk_size;
	int count;
	t_stack *b;
	
	b = new_stack(0);
	n = a->size;

	chunks_nbr = ft_sqrt(n);
	chunk_size = (n + chunks_nbr - 1)/chunks_nbr;
	int min_br = 0;
	int max_br = chunk_size - 1;

	set_rank(a);
	while (a->size > 0)
	{

		count = a->size;
        while (count > 0)
        {
            if ((a->top)->rank >= min_br && (a->top)->rank <= max_br)
                pb(a, b);
            else
                ra(a);
            count--;
        }
		min_br = max_br + 1;
		max_br = max_br + chunk_size;
		if (max_br > n - 1)
			max_br = n -1;
		
	}
	print_stack(b);
	get_max_postion_and_pushto_a(a, b, 0, (b->size) - 1);
}

int main ()
{
	t_stack *a = new_stack(0);
	// lst_add_back(a,lstnew(1));
	// lst_add_back(a,lstnew(8));
	// lst_add_back(a,lstnew(3));
	// lst_add_back(a,lstnew(9));
	// lst_add_back(a,lstnew(5));
	// lst_add_back(a,lstnew(6));
	// lst_add_back(a,lstnew(4));
	// lst_add_back(a,lstnew(27));
	// lst_add_back(a,lstnew(0));
	// lst_add_back(a,lstnew(2));
/*------example 2----------------*/
	lst_add_back(a,lstnew(5));
	lst_add_back(a,lstnew(4));
	lst_add_back(a,lstnew(3));
	lst_add_back(a,lstnew(2));
	lst_add_back(a,lstnew(6));

	print_stack(a);

	printf("after ranking :\n");
	set_rank(a);
	print_stack(a);		
	chunk_sort(a);
	// print_stack(a);	
		

}