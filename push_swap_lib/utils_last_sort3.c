/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_last_sort3.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:09:51 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:09:51 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_val_(t_stack a)
{
	t_node	*node;
	int		max;

	node = a.first;
	max = int_content_(node);
	while (node)
	{
		if (int_content_(node) > max)
			max = int_content_(node);
		node = node->next;
	}
	return (max);
}

int	min_val_(t_stack a)
{
	t_node	*node;
	int		min;

	node = a.first;
	min = int_content_(node);
	while (node)
	{
		if (int_content_(node) < min)
			min = int_content_(node);
		node = node->next;
	}
	return (min);
}

size_t	index_in_a_h1(int value, t_stack a)
{
	t_node	*node;
	size_t	i;
	int		max;

	max = max_val_(a);
	node = a.first;
	i = 0;
	if (value > max)
	{
		while (node)
		{
			if (*(int *)node->content == max)
				return (i + 1);
			node = node->next;
			i++;
		}
	}
	return (10000000000);
}

size_t	index_in_a_h2(int value, t_stack a)
{
	t_node	*node;
	size_t	i;
	int		min;

	min = min_val_(a);
	node = a.first;
	i = 0;
	if (value < min)
	{
		while (node)
		{
			if (*(int *)node->content == min)
				return (i);
			node = node->next;
			i++;
		}
	}
	return (10000000000);
}

size_t	index_in_a_(int value, t_stack a)
{
	t_node	*node;
	size_t	i;
	size_t	ret_val;

	node = a.first;
	i = 0;
	while (node)
	{
		i++;
		if (node->next)
		{
			if (value > int_content_(node) && value < int_content_(node->next))
				return (i);
		}
		node = node->next;
	}
	ret_val = index_in_a_h1(value, a);
	if (ret_val != 10000000000)
		return (ret_val);
	ret_val = index_in_a_h2(value, a);
	if (ret_val != 10000000000)
		return (ret_val);
	return (0);
}
