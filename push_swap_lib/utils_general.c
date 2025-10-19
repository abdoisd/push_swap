/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_general.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:08:49 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:08:49 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	exit_(t_stack *a, t_stack *b)
{
	_stack_clear(a);
	_stack_clear(b);
	exit(EXIT_SUCCESS);
}

void	exit_f_(t_stack *a, t_stack *b)
{
	_stack_clear(a);
	_stack_clear(b);
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

void	*int_to_void_(int i)
{
	int		*ptr;

	ptr = malloc(4);
	if (ptr == NULL)
		return (NULL);
	*ptr = i;
	return (ptr);
}

int	int_content_(t_node *node)
{
	return (*(int *)(node->content));
}

void	clear_a_and_b(t_stack *a, t_stack *b)
{
	_stack_clear(a);
	_stack_clear(b);
}
