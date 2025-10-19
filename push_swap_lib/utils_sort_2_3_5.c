/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_sort_2_3_5.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:10:23 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:10:23 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2_(t_stack *a, t_stack *b, int _exit)
{
	if (int_content_((*a).first) > int_content_((*a).last))
		sa_(a, b, 1);
	if (_exit)
		exit(EXIT_SUCCESS);
}

int	max_pos_(t_stack a)
{
	t_node	*node;
	int		max;
	size_t	i;
	size_t	pos;

	node = a.first;
	max = *(int *)(a.first->content);
	i = 0;
	pos = 0;
	while (node)
	{
		if (int_content_(node) > max)
		{
			max = int_content_(node);
			pos = i;
		}
		i++;
		node = node->next;
	}
	return (pos);
}

void	sort_3_(t_stack *a, t_stack *b, int _exit)
{
	int		max_pos;

	max_pos = max_pos_(*a);
	if (max_pos == 0)
		ra_(a, b, 1);
	if (max_pos == 1)
	{
		sa_(a, b, 1);
		ra_(a, b, 1);
	}
	if (*(int *)((*a).first->content) > *(int *)((*a).first->next->content))
		sa_(a, b, 1);
	if (_exit)
		exit_(a, b);
}

void	sort_5_(t_stack *a, t_stack *b)
{
	t_bm	bm;
	int		two;

	two = 2;
	pb_(a, b, 1);
	pb_(a, b, 1);
	sort_3_(a, b, 0);
	while (two--)
	{
		bm = bm_init_();
		bm = get_best_move_(*a, *b);
		apply_best_move_(bm, a, b);
	}
	correct_a_postion_(a, b);
	exit_(a, b);
}

void	sort_2_3_5_(t_stack *a, t_stack *b)
{
	size_t	nbr_args;

	if (stack_is_sorted_(*a))
		exit_(a, b);
	nbr_args = (*a).size;
	if (nbr_args == 1)
		exit_(a, b);
	if (nbr_args == 2)
		sort_2_(a, b, 1);
	if (nbr_args == 3)
		sort_3_(a, b, 1);
	if (nbr_args == 5)
		sort_5_(a, b);
}
