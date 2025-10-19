/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_instructions.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:08:58 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:08:58 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_push_to_other_(t_stack *stk1, t_stack *stk2)
{
	void	*content;

	content = int_to_void_(*(int *)(*stk1).first->content);
	if (content == NULL)
		return (-1);
	if (_stack_pop(stk1) == -1)
		return (-1);
	return (_stack_push(stk2, content));
}

void	pa_(t_stack *a, t_stack *b, int write_)
{
	if (stack_push_to_other_(b, a) == -1)
		exit_(a, b);
	if (write_)
		write(1, "pa\n", 3);
}

void	pb_(t_stack *a, t_stack *b, int write_)
{
	if (stack_push_to_other_(a, b) == -1)
		exit_(a, b);
	if (write_)
		write(1, "pb\n", 3);
}

void	sa_(t_stack *a, t_stack *b, int write_)
{
	if (_list_swap_nodes(a, 0, 1) == -1)
		exit_(a, b);
	if (write_)
		write(1, "sa\n", 3);
}

void	sb_(t_stack *a, t_stack *b, int write_)
{
	if (_list_swap_nodes(b, 0, 1) == -1)
		exit_(a, b);
	if (write_)
		write(1, "sb\n", 3);
}
