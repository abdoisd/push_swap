/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_parse3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:10:07 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:10:07 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	_is_digit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int	sm_is_not_digit_(char *str)
{
	int	i;

	i = 0;
	if ((str[0] == '-' || str[0] == '+') && str[1] == '\0')
		return (1);
	if (str[0] == '-' || str[0] == '+')
		i++;
	while (str[i])
	{
		if (!_is_digit(str[i]))
			return (1);
		i++;
	}
	return (0);
}

static int	_stoi_h(char *str, int *i, int *s)
{
	int		nine;
	int		res;

	res = 0;
	while (str[*i] == ' ')
		(*i)++;
	if (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
		{
			*s = -1;
			++*i;
		}
	}
	while (str[*i] && str[*i] == '0')
		(*i)++;
	nine = -1;
	while (str[*i] && _is_digit(str[*i]) && ++nine < 9)
		res = res * 10 + (str[(*i)++] - '0');
	return (res);
}

static long long	_stoi(char *str)
{
	int	i;
	int	res;
	int	s;

	i = 0;
	s = 1;
	res = _stoi_h(str, &i, &s);
	if (str[i] && _is_digit(str[i]))
	{
		if (res > 214748364)
			return (10000000000);
		else
		{
			if (str[i + 1] && _is_digit(str[i + 1]))
				return (10000000000);
			if (s == 1 && res == 214748364 && str[i] > '7')
				return (10000000000);
			if (s == -1 && res == 214748364 && str[i] > '8')
				return (10000000000);
			res = res * 10 + (str[i] - '0');
		}
	}
	return (res * s);
}

void	fill_a_(t_stack *a, t_stack *b, char **split_res)
{
	int			i;
	long long	stoi_res;
	void		*temp;

	i = 0;
	while (split_res[i])
	{
		if (sm_is_not_digit_(split_res[i]))
			exit_f_(a, b);
		stoi_res = _stoi(split_res[i]);
		free(split_res[i]);
		if (stoi_res == 10000000000)
			exit_f_(a, b);
		if (exists_in_stack_(*a, stoi_res))
			exit_f_(a, b);
		temp = int_to_void_(stoi_res);
		if (temp == NULL)
			exit_(a, b);
		if (stack_push_to_bottom_(a, temp) == -1)
			exit_(a, b);
		i++;
	}
}
