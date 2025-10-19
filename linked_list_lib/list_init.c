/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_init.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:11:12 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:11:13 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ll.h"

t_list	*_list_init(void)
{
	t_list	*lst;

	lst = malloc(sizeof(t_list));
	if (lst == NULL)
		return (NULL);
	(*lst).first = NULL;
	(*lst).last = NULL;
	(*lst).size = 0;
	(*lst)._del = free;
	return (lst);
}
