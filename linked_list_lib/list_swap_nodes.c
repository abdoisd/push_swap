/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_swap_nodes.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:11:26 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:11:27 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ll.h"

static void	swap_size_t(size_t *a, size_t *b)
{
	size_t	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

int	_list_swap_nodes(t_list *lst, size_t index1, size_t index2)
{
	t_node	*node1;
	t_node	*node2;

	if (lst == NULL)
		return (-1);
	if (index1 >= (*lst).size || index2 >= (*lst).size)
		return (-1);
	if (index1 == index2)
		return (0);
	if (index2 < index1)
		swap_size_t(&index1, &index2);
	node1 = _list_node_dup(_list_element_at(*lst, index1));
	node2 = _list_node_dup(_list_element_at(*lst, index2));
	_list_delete_at(lst, index1, 0);
	_list_delete_at(lst, index2 - 1, 0);
	_list_insert_at(lst, node2, index1);
	_list_insert_at(lst, node1, index2);
	return (0);
}
