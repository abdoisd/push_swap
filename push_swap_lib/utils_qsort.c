/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_qsort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:10:15 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:10:15 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_v(void *a, void *b)
{
	int	temp;

	temp = *(int *)a;
	*(int *)a = *(int *)b;
	*(int *)b = temp;
}

t_stack	*fill_temp_from_a_(t_stack a)
{
	t_node	*node;
	t_stack	*temp;
	void	*content;

	temp = _stack_init();
	node = a.first;
	while (node)
	{
		content = malloc(4);
		if (content == NULL)
			return (NULL);
		*(int *)content = *(int *)(node->content);
		_stack_push(temp, content);
		node = node->next;
	}
	return (temp);
}

int	get_the_median_(t_stack temp)
{
	size_t	i;
	size_t	j;
	t_node	*node;

	i = 0;
	while (i < temp.size - 1)
	{
		node = temp.first;
		j = 0;
		while (j < temp.size - 1 - i)
		{
			if (*(int *)(node->content) < *(int *)(node->next->content))
				swap_v(node->content, node->next->content);
			node = node->next;
			j++;
		}
		i++;
	}
	return (*(int *)(_list_element_at(temp, temp.size / 2)->content));
}

static int	q_sort_(t_stack *a, t_stack *b, int avrg_value)
{
	size_t		i;
	size_t		a_size;

	if (a == NULL || b == NULL)
		return (-1);
	i = 0;
	a_size = a->size;
	while (i < a_size - 2)
	{
		if (*(int *)((*a).first->content) <= avrg_value)
		{
			pb_(a, b, 1);
			rb_(a, b, 1);
		}
		else
			pb_(a, b, 1);
		i++;
	}
	return (0);
}

void	quick_sort_into_b_(t_stack *a, t_stack *b)
{
	int		the_median;
	t_stack	*temp;

	temp = fill_temp_from_a_(*a);
	the_median = get_the_median_(*temp);
	_stack_clear(temp);
	if (q_sort_(a, b, the_median) == -1)
		exit_(a, b);
}
