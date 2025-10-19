/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 09:03:16 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:11:40 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	_strlen(char *s)
{
	int	i;

	if (s == NULL)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	_char_in_str(char c, char *str)
{
	int	i;

	i = 0;
	if (str == NULL)
		return (0);
	while (str[i])
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*_strdup(char *str)
{
	int		strlen;
	char	*res;
	int		i;

	if (str == NULL)
		return (NULL);
	strlen = _strlen(str);
	res = malloc(strlen + 1);
	if (res == NULL)
		return (NULL);
	i = 0;
	while (str[i])
	{
		res[i] = str[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

char	*_join(char *s1, char *s2)
{
	char	*res;
	int		i;
	int		j;

	if (s1 == NULL && s2 == NULL)
		return (NULL);
	if (s1 == NULL)
		return (_strdup(s2));
	if (s2 == NULL)
		return (_strdup(s1));
	res = (char *)malloc((_strlen(s1) + _strlen(s2) + 1) * sizeof(char));
	if (res == NULL)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[j])
		res[i++] = s1[j++];
	j = 0;
	while (s2[j])
		res[i++] = s2[j++];
	res[i] = '\0';
	return (res);
}

void	_add_last_buffer(char **old_line, char *last_buffer)
{
	char	*res;
	int		i;
	int		j;
	int		until_new_line;

	until_new_line = 0;
	while (last_buffer[until_new_line] != '\n')
		until_new_line++;
	res = malloc(_strlen(*old_line) + until_new_line + 1 + 1);
	if (res == NULL)
		return ;
	i = 0;
	j = 0;
	while ((*old_line)[i])
		res[i++] = (*old_line)[j++];
	j = 0;
	while (j < until_new_line)
		res[i++] = last_buffer[j++];
	res[i++] = '\n';
	res[i] = 0;
	free(*old_line);
	(*old_line) = res;
}
