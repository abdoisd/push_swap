/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:07:54 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:07:54 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parse_to_a_(t_stack *a, t_stack *b, int argc, char **argv)
{
	int		i;
	char	**split_res;

	if (argc == 1)
		exit_(a, b);
	i = 1;
	while (argv[i])
	{
		if (argv[i][0] != '\0')
		{
			split_res = _split(argv[i]);
			if (split_res == NULL)
				exit_(a, b);
			fill_a_(a, b, split_res);
			free(split_res);
		}
		i++;
	}
}
