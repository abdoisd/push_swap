/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_stack2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:10:37 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:10:37 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	_stack_push(t_stack *stk, void *content)
{
	t_node	*new_node;

	new_node = _list_new_node(content);
	if (new_node == NULL)
		return (-1);
	return (_list_add_at_front(stk, new_node));
}

int	_stack_pop(t_stack *stk)
{
	if (stk == NULL)
		return (-1);
	return (_list_delete_first(stk, 1));
}

int	stack_pop_from_bottom_(t_stack *stk)
{
	return (_list_delete_last(stk));
}
