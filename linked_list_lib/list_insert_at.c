/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_insert_at.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:11:16 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:11:17 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ll.h"

int	_list_insert_at(t_list *lst, t_node *new_node, size_t position)
{
	t_node	*node_at_pos;

	if (lst == NULL || new_node == NULL || position > (*lst).size)
		return (-1);
	if (position == 0)
		return (_list_add_at_front(lst, new_node));
	if (position == (*lst).size)
		return (_list_add_at_end(lst, new_node));
	node_at_pos = _list_element_at(*lst, position);
	if (node_at_pos == NULL)
		return (-1);
	new_node->next = node_at_pos;
	new_node->prev = node_at_pos->prev;
	node_at_pos->prev->next = new_node;
	node_at_pos->prev = new_node;
	((*lst).size)++;
	return (0);
}
