/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:13:08 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/23 11:06:04 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_lib/push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	a = _stack_init();
	b = _stack_init();
	parse_to_a_(a, b, argc, argv);
	sort_2_3_5_(a, b);
	quick_sort_into_b_(a, b);
	last_sort_into_a_(a, b);
	clear_a_and_b(a, b);
	exit(EXIT_SUCCESS);
}
