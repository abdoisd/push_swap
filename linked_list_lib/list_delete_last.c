/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_delete_last.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:11:03 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:11:04 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ll.h"

int	_list_delete_last(t_list *lst)
{
	t_node	*the_node;

	if (lst == NULL || (*lst).size == 0)
		return (-1);
	if ((*lst).size == 1)
	{
		if ((*lst)._del != NULL)
			((*lst)._del(lst->first->content));
		free((*lst).last);
		(*lst).first = NULL;
		(*lst).last = NULL;
		(*lst).size = 0;
		return (0);
	}
	the_node = (*lst).last;
	(*lst).last = (*lst).last->prev;
	(*lst).last->next = NULL;
	if ((*lst)._del != NULL)
		((*lst)._del(the_node->content));
	free(the_node);
	((*lst).size)--;
	return (0);
}
