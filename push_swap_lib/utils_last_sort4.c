/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_last_sort4.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:09:55 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:09:55 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	apply_best_move_(t_bm bm, t_stack *a, t_stack *b)
{
	while (bm.rb--)
		rb_(a, b, 1);
	while (bm.rrb--)
		rrb_(a, b, 1);
	while (bm.ra--)
		ra_(a, b, 1);
	while (bm.rra--)
		rra_(a, b, 1);
	while (bm.rr--)
		rr_(a, b, 1);
	while (bm.rrr--)
		rrr_(a, b, 1);
	pa_(a, b, 1);
}
