/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_last_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:09:43 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:09:43 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_bm	bm_init_(void)
{
	t_bm	bm;

	bm.rb = 0;
	bm.ra = 0;
	bm.rr = 0;
	bm.rrb = 0;
	bm.rra = 0;
	bm.rrr = 0;
	bm.total = INT_MAX;
	return (bm);
}

int	stack_is_sorted_(t_stack a)
{
	t_node	*node;

	node = a.first;
	while (node)
	{
		if (node->next)
		{
			if (*(int *)(node->content) > *(int *)(node->next->content))
				return (0);
		}
		node = node->next;
	}
	return (1);
}

int	stack_min_index_(t_stack a)
{
	int		i;
	t_node	*node;
	int		res;
	int		min;

	min = 2147483647;
	i = 0;
	node = a.first;
	min = 2147483647;
	while (node)
	{
		if (*(int *)(node->content) < min)
		{
			res = i;
			min = *(int *)(node->content);
		}
		node = node->next;
		i++;
	}
	return (res);
}

void	correct_a_postion_(t_stack *a, t_stack *b)
{
	size_t	min_index;
	t_bm	bm;

	bm = bm_init_();
	if (!stack_is_sorted_(*a))
	{
		min_index = stack_min_index_(*a);
		if (min_index <= (*a).size / 2)
			bm.ra = min_index;
		else
			bm.rra = (*a).size - min_index;
		while (bm.ra--)
			ra_(a, b, 1);
		while (bm.rra--)
			rra_(a, b, 1);
	}
}

void	last_sort_into_a_(t_stack *a, t_stack *b)
{
	t_bm	bm;

	while (b->size > 0)
	{
		bm = get_best_move_(*a, *b);
		apply_best_move_(bm, a, b);
	}
	correct_a_postion_(a, b);
}
