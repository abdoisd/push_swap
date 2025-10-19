/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 09:02:10 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:11:43 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	_reset_rest(char **rest, char *last_buffer)
{
	int	i;
	int	j;
	int	eq;

	eq = 0;
	i = 0;
	while (last_buffer[i] != '\n')
		i++;
	if (*rest == last_buffer)
	{
		eq = 1;
		last_buffer = _strdup(*rest);
	}
	free(*rest);
	*rest = NULL;
	*rest = malloc(_strlen(last_buffer) - i);
	if (*rest == NULL)
		return ;
	j = 0;
	i++;
	while (last_buffer[i])
		(*rest)[j++] = last_buffer[i++];
	(*rest)[j] = '\0';
	if (eq)
		free(last_buffer);
}

char	*_get_line_h_h(char *rest, char *line)
{
	if (rest != NULL)
	{
		free(rest);
		rest = NULL;
	}
	return (free(line), NULL);
}

char	*_get_line_h(int *fd, char *temp_buffer, char *rest, char **buffer)
{
	char	*temp_line;
	char	*line;
	int		read_res;

	read_res = 1;
	line = _strdup("");
	while (!_char_in_str('\n', *buffer) && read_res != 0)
	{
		temp_line = line;
		line = _join(temp_line, *buffer);
		free(temp_line);
		temp_line = NULL;
		*buffer = temp_buffer;
		read_res = read(*fd, *buffer, BUFFER_SIZE);
		if (read_res == -1)
			return (_get_line_h_h(rest, line));
		(*buffer)[read_res] = '\0';
	}
	*fd = read_res;
	return (line);
}

char	*_get_line(int fd, char **rest, char *temp_buffer)
{
	char	*buffer;
	char	*line;
	int		read_res;

	buffer = *rest;
	line = _get_line_h(&fd, temp_buffer, *rest, &buffer);
	if (line == NULL)
		return (NULL);
	read_res = fd;
	if (read_res != 0)
	{
		_add_last_buffer(&line, buffer);
		_reset_rest(&(*rest), buffer);
	}
	else
	{
		free(*rest);
		*rest = NULL;
		if (line != NULL && line[0] == '\0')
		{
			free(line);
			return (NULL);
		}
	}
	return (line);
}

char	*get_next_line(int fd)
{
	char		*line;
	static char	*rest;
	char		*buffer;

	if (read(fd, 0, 0) < 0 || BUFFER_SIZE <= 0 || BUFFER_SIZE > INT_MAX)
	{
		free(rest);
		rest = NULL;
		return (NULL);
	}
	buffer = malloc(BUFFER_SIZE + 1ULL);
	if (buffer == NULL)
		return (NULL);
	if (rest == NULL)
		rest = _strdup("");
	line = _get_line(fd, &rest, buffer);
	free(buffer);
	return (line);
}
