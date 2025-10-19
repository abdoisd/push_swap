/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_element_at.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:11:08 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 21:16:32 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ll.h"

static t_node	*get_from_front(t_list lst, size_t position)
{
	t_node	*node;
	size_t	i;

	i = 0;
	node = lst.first;
	while (node)
	{
		if (i == position)
			return (node);
		i++;
		node = node->next;
	}
	return (NULL);
}

static t_node	*get_from_end(t_list lst, size_t position)
{
	t_node	*node;
	size_t	i;

	i = lst.size - 1;
	node = lst.last;
	while (node)
	{
		if (i == position)
			return (node);
		i--;
		node = node->prev;
	}
	return (NULL);
}

t_node	*_list_element_at(t_list lst, size_t position)
{
	if (position >= lst.size)
		return (NULL);
	if (position == 0)
		return (lst.first);
	if (position == (lst.size) - 1)
		return (lst.last);
	if (position > ((lst.size) / 2))
		return (get_from_end(lst, position));
	return (get_from_front(lst, position));
}
