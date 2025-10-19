/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_last_sort2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:09:47 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:09:47 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_bm	calculate_duplicates_(t_bm temp)
{
	while (temp.rb && temp.ra)
	{
		temp.rr++;
		temp.rb--;
		temp.ra--;
	}
	while (temp.rrb && temp.rra)
	{
		temp.rrr++;
		temp.rrb--;
		temp.rra--;
	}
	return (temp);
}

int	calculate_the_total_of_moves_(t_bm temp)
{
	temp.total = temp.rb + temp.ra + temp.rr + temp.rrb + temp.rra + temp.rrr;
	return (temp.total);
}

t_bm	get_a_b_moves_(t_stack a, t_stack b, size_t i, int value)
{
	size_t	index_in_a;
	t_bm	temp;

	temp = bm_init_();
	if (i <= (b.size / 2))
		temp.rb = i;
	else
		temp.rrb = b.size - i;
	index_in_a = index_in_a_(value, a);
	if (index_in_a <= (a.size / 2))
		temp.ra = index_in_a;
	else
		temp.rra = (a.size - index_in_a);
	temp = calculate_duplicates_(temp);
	temp.total = calculate_the_total_of_moves_(temp);
	return (temp);
}

t_bm	get_best_move_(t_stack a, t_stack b)
{
	t_bm	temp;
	size_t	i;
	t_node	*node;
	t_bm	bm;

	bm = bm_init_();
	i = 0;
	node = b.first;
	while (i < b.size)
	{
		temp = get_a_b_moves_(a, b, i, *(int *)(node->content));
		if (temp.total < bm.total)
			bm = temp;
		i++;
		node = node->next;
	}
	return (bm);
}
