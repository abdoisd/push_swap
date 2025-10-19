/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:12:59 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/23 11:05:52 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_lib/push_swap.h"
#include "get_next_line_lib/get_next_line.h"

void	add_instruction_(t_list *lst, char *line, t_stack *a, t_stack *b)
{
	t_node	*new_node;

	new_node = _list_new_node(line);
	if (new_node == NULL)
		exit_(a, b);
	_list_add_at_end(lst, new_node);
}

void	get_instructions_(t_list *lst, t_stack *a, t_stack *b)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		check_instruction_(line, a, b);
		add_instruction_(lst, line, a, b);
		line = get_next_line(0);
	}
}

void	apply_all_instructions_(t_list lst, t_stack *a, t_stack *b)
{
	t_node	*node;

	node = lst.first;
	while (node)
	{
		apply_instruction_1((char *)(node->content), a, b);
		apply_instruction_2((char *)(node->content), a, b);
		node = node->next;
	}
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_list	*lst;

	a = _stack_init();
	b = _stack_init();
	lst = _list_init();
	parse_to_a_(a, b, argc, argv);
	get_instructions_(lst, a, b);
	apply_all_instructions_(*lst, a, b);
	if (stack_is_sorted_(*a) && (*b).size == 0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	_list_clear(lst);
	clear_a_and_b(a, b);
	exit(EXIT_SUCCESS);
}
