/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:10:32 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:10:32 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*_stack_init(void)
{
	t_stack	*stk;

	stk = _list_init();
	if (stk == NULL)
		exit(EXIT_FAILURE);
	return (stk);
}

void	_stack_clear(t_stack *stk)
{
	if (stk == NULL)
		return ;
	_list_clear(stk);
}

int	exists_in_stack_(t_stack stk, int value)
{
	t_node	*node;

	node = stk.first;
	while (node)
	{
		if (*(int *)node->content == value)
			return (1);
		node = node->next;
	}
	return (0);
}

int	stack_push_to_bottom_(t_stack *stk, void *content)
{
	t_node	*new_node;

	new_node = _list_new_node(content);
	if (new_node == NULL)
		return (-1);
	return (_list_add_at_end(stk, new_node));
}
