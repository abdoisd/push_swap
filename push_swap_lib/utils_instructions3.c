/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_instructions3.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:09:07 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:09:07 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_rr_(t_stack *stk)
{
	void	*content;

	content = int_to_void_(*(int *)(stk->last->content));
	if (content == NULL)
		return (-1);
	if (stack_pop_from_bottom_(stk) == -1)
		return (-1);
	return (_stack_push(stk, content));
}

void	rra_(t_stack *a, t_stack *b, int write_)
{
	if (stack_rr_(a) == -1)
		exit_(a, b);
	if (write_)
		write(1, "rra\n", 4);
}

void	rrb_(t_stack *a, t_stack *b, int write_)
{
	if (stack_rr_(b) == -1)
		exit_(a, b);
	if (write_)
		write(1, "rrb\n", 4);
}

void	rrr_(t_stack *a, t_stack *b, int write_)
{
	rrb_(a, b, 0);
	rra_(a, b, 0);
	if (write_)
		write(1, "rrr\n", 4);
}
