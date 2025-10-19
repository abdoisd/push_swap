/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:13:04 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:33:45 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_lib/push_swap.h"
#include "../get_next_line_lib/get_next_line.h"

static int	_str_cmp(char *s1, char *s2)
{
	size_t	i;

	if (s1 == NULL || s2 == NULL)
		return (1000000);
	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

void	apply_instruction_1(char *instruct, t_stack *a, t_stack *b)
{
	if (_str_cmp(instruct, "pa\n") == 0 && (*b).size > 0)
		pa_(a, b, 0);
	if (_str_cmp(instruct, "pb\n") == 0 && (*a).size > 0)
		pb_(a, b, 0);
	if (_str_cmp(instruct, "sa\n") == 0 && (*a).size > 1)
		sa_(a, b, 0);
	if (_str_cmp(instruct, "sb\n") == 0 && (*b).size > 1)
		sb_(a, b, 0);
	if (_str_cmp(instruct, "ra\n") == 0 && (*a).size > 1)
		ra_(a, b, 0);
	if (_str_cmp(instruct, "rb\n") == 0 && (*b).size > 1)
		rb_(a, b, 0);
}

void	apply_instruction_2(char *instruct, t_stack *a, t_stack *b)
{
	if (_str_cmp(instruct, "rr\n") == 0)
	{
		if ((*a).size > 1)
			ra_(a, b, 0);
		if ((*b).size > 1)
			rb_(a, b, 0);
	}
	if (_str_cmp(instruct, "rra\n") == 0 && (*a).size > 1)
		rra_(a, b, 0);
	if (_str_cmp(instruct, "rrb\n") == 0 && (*b).size > 1)
		rrb_(a, b, 0);
	if (_str_cmp(instruct, "rrr\n") == 0)
	{
		if ((*a).size > 1)
			rra_(a, b, 0);
		if ((*b).size > 1)
			rrb_(a, b, 0);
	}
}

void	check_instruction_(char *instruct, t_stack *a, t_stack *b)
{
	if (_str_cmp(instruct, "pa\n") == 0)
		return ;
	else if (_str_cmp(instruct, "pb\n") == 0)
		return ;
	else if (_str_cmp(instruct, "sa\n") == 0)
		return ;
	else if (_str_cmp(instruct, "sb\n") == 0)
		return ;
	else if (_str_cmp(instruct, "ra\n") == 0)
		return ;
	else if (_str_cmp(instruct, "rb\n") == 0)
		return ;
	else if (_str_cmp(instruct, "rr\n") == 0)
		return ;
	else if (_str_cmp(instruct, "rra\n") == 0)
		return ;
	else if (_str_cmp(instruct, "rrb\n") == 0)
		return ;
	else if (_str_cmp(instruct, "rrr\n") == 0)
		return ;
	else
		exit_f_(a, b);
}
