/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_instructions2.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:09:03 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:09:03 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_r_(t_stack *stk)
{
	void	*content;

	content = int_to_void_(*(int *)((*stk).first->content));
	if (content == NULL)
		return (-1);
	if (_stack_pop(stk) == -1)
		return (-1);
	return (stack_push_to_bottom_(stk, content));
}

void	ra_(t_stack *a, t_stack *b, int write_)
{
	if (stack_r_(a) == -1)
		exit_(a, b);
	if (write_)
		write(1, "ra\n", 3);
}

void	rb_(t_stack *a, t_stack *b, int write_)
{
	if (stack_r_(b) == -1)
		exit_(a, b);
	if (write_)
		write(1, "rb\n", 3);
}

void	rr_(t_stack *a, t_stack *b, int write_)
{
	ra_(a, b, 0);
	rb_(a, b, 0);
	if (write_)
		write(1, "rr\n", 3);
}
