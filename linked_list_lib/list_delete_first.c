/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_delete_first.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:10:57 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:10:58 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ll.h"

int	_list_delete_first(t_list *lst, int delete_content)
{
	t_node	*the_node;

	if (lst == NULL || (*lst).size == 0)
		return (-1);
	if ((lst)->size == 1)
	{
		if (delete_content)
			if ((*lst)._del != NULL)
				(*lst)._del(lst->first->content);
		free((*lst).first);
		(*lst).first = NULL;
		(*lst).last = NULL;
		(*lst).size = 0;
		return (0);
	}
	the_node = (*lst).first;
	(*lst).first = (*lst).first->next;
	if (delete_content)
		if ((*lst)._del != NULL)
			(*lst)._del(the_node->content);
	free(the_node);
	(*lst).first->prev = NULL;
	((*lst).size)--;
	return (0);
}
