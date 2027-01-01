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

static void get_max_postion_and_pushto_a(t_stack *a,t_stack *b)
{
	int mid;
	int pos;
	int max;
	t_node *current;
	
	if (!a || !a->top || !b || !b->top)
		return ;
	max = (b->size) - 1;
	while (max >= 0)
	{
		pos = 0;
		mid = (b->size)/2 ;
		if ((b->top)->rank != max)
		{
			if (((b->top)->next)->rank == max && b->size > 1)
			{
				sb(b);
				pa(a,b);
				max--;
			}
			else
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
	
	if (!a || !a->top)
		return ;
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
		int cpt = max_br - min_br;
        // while (count > 0)
        while (count > 0 && cpt >= 0)
        {
            if ((a->top)->rank >= min_br && (a->top)->rank <= max_br)
			{
                pb(a, b);
				cpt--;
			}	
            else
                ra(a);
            count--;
        }
		min_br = max_br + 1;
		max_br = max_br + chunk_size;
		if (max_br > (n - 1))
			max_br = (n - 1);
		
	}
	print_stack(b);
	get_max_postion_and_pushto_a(a, b);
}

// int main ()
// {
// 	t_stack *a = new_stack(0);
// 	// lst_add_back(a,lstnew(1));
// 	// lst_add_back(a,lstnew(8));
// 	// lst_add_back(a,lstnew(3));
// 	// lst_add_back(a,lstnew(9));
// 	// lst_add_back(a,lstnew(5));
// 	// lst_add_back(a,lstnew(6));
// 	// lst_add_back(a,lstnew(4));
// 	// lst_add_back(a,lstnew(27));
// 	// lst_add_back(a,lstnew(0));
// 	// lst_add_back(a,lstnew(2));
// // /*------example 2----------------*/
// // 	lst_add_back(a,lstnew(5));
// // 	lst_add_back(a,lstnew(4));
// // 	lst_add_back(a,lstnew(3));
// // 	lst_add_back(a,lstnew(2));
// // 	lst_add_back(a,lstnew(1));

// /*--------example 3--------------*/
// 	lst_add_back(a, lstnew(5));
// 	lst_add_back(a, lstnew(10));
// 	lst_add_back(a, lstnew(2));
// 	lst_add_back(a, lstnew(8));
// 	lst_add_back(a, lstnew(1));
// 	lst_add_back(a, lstnew(9));
// 	lst_add_back(a, lstnew(3));
// 	lst_add_back(a, lstnew(7));
// 	lst_add_back(a, lstnew(4));
// 	lst_add_back(a, lstnew(6));

// 	print_stack(a);

// 	printf("after ranking :\n");
// 	set_rank(a);
// 	print_stack(a);		
// 	printf("size of a : %d\n", a->size);
// 	chunk_sort(a);
		

// }
// int	main(void)
// {
// 	int	vals[50] = {
// 		63, 14, 88, 27, 5, 94, 41, 72, 19, 53,
// 		81, 3, 67, 46, 99, 22, 58, 11, 85, 34,
// 		76, 49, 8, 91, 29, 64, 16, 52, 83, 38,
// 		70, 1, 96, 44, 25, 60, 87, 13, 79, 31,
// 		55, 92, 18, 68, 42, 74, 6, 89, 36, 61
// 	};
// 	int		i;
// 	t_stack	*a;

// 	a = new_stack(0);
// 	i = 0;
// 	while (i < 50)
// 	{
// 		lst_add_back(a, lstnew(vals[i]));
// 		i++;
// 	}
// 	double disord = disorder(a);
// 	printf("disorder of a = %f\n", disord);
// 	// print_stack(a);
// 	printf("after ranking :\n");
// 	set_rank(a);
// 	print_stack(a);
// 	printf("size of a : %d\n", a->size);
// 	chunk_sort(a);
// 	return (0);
// }

#include <fcntl.h>
#include <unistd.h>

int	main(void)
{
	int	fd;

	fd = open("resultat.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd < 0)
		return (1);
	dup2(fd, STDOUT_FILENO);
	dup2(fd, STDERR_FILENO);
	close(fd);
	/* Tout ce qui passe par printf, write(1, ...), write(2, ...) va dans resultat.txt */
	// int	vals[100] = {
	// 	42, 17, 89, 5, 73, 28, 94, 11, 61, 36,
	// 	82, 0, 54, 19, 68, 47, 91, 23, 77, 8,
	// 	59, 31, 85, 14, 66, 39, 97, 2, 51, 74,
	// 	26, 88, 12, 63, 44, 95, 6, 79, 33, 57,
	// 	21, 84, 16, 70, 49, 92, 3, 65, 38, 80,
	// 	10, 55, 29, 87, 18, 72, 41, 96, 7, 62,
	// 	35, 83, 13, 69, 46, 90, 4, 58, 25, 76,
	// 	15, 52, 32, 86, 9, 64, 43, 93, 1, 60,
	// 	27, 78, 20, 56, 37, 98, 22, 71, 48, 99,
	// 	24, 67, 30, 75, 45, 50, 34, 81, 40, 53
	// };
	int	vals[12] = {
		0, 2, 1, 3, 5, 4, 6, 8, 7, 9, 11, 10
	};
	int		i;
	t_stack	*a;

	a = new_stack(0);
	i = 0;
	while (i < 100)
	{
		lst_add_back(a, lstnew(vals[i]));
		i++;
	}
	double disord = disorder(a);
	printf("disorder of a = %f\n", disord);
	fflush(stdout);
	printf("after ranking :\n");
	set_rank(a);
	print_stack(a);
	fflush(stdout);
	printf("size of a : %d\n", a->size);
	fflush(stdout);
	chunk_sort(a);
	fflush(stdout);
	return (0);
}
