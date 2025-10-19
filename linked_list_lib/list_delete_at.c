/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_delete_at.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:10:54 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:10:54 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ll.h"

int	_list_delete_at(t_list *lst, size_t position, int delete_content)
{
	t_node	*the_node;

	if (lst == NULL || position >= (*lst).size)
		return (-1);
	if (position == 0)
		return (_list_delete_first(lst, delete_content));
	if (position == (*lst).size - 1)
		return (_list_delete_last(lst));
	the_node = _list_element_at(*lst, position);
	the_node->prev->next = the_node->next;
	the_node->next->prev = the_node->prev;
	if (delete_content)
		if ((*lst)._del != NULL)
			(*lst)._del(the_node->content);
	free(the_node);
	--((*lst).size);
	return (0);
}
