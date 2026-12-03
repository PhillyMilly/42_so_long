/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/07 18:22:54 by pschmunk          #+#    #+#             */
/*   Updated: 2024/03/26 18:59:51 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

char	*get_next_line(int fd)
{
	char		*line;
	static char	*save;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!save)
	{
		save = malloc(1);
		save[0] = '\0';
	}
	save = ft_read_from_buff(fd, save);
	if (!save)
		return (NULL);
	line = ft_get_line(save);
	save = ft_rest_of_line(save);
	return (line);
}

char	*ft_read_from_buff(int fd, char *save)
{
	char	*buffer;
	int		bits_read;

	bits_read = 1;
	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char *));
	if (!buffer)
		return (NULL);
	while (!ft_strchre(save, '\n') && bits_read != 0)
	{
		bits_read = read(fd, buffer, BUFFER_SIZE);
		if (bits_read == -1)
		{
			free(save);
			free(buffer);
			return (NULL);
		}
		buffer[bits_read] = '\0';
		save = ft_strjoine(save, buffer);
	}
	free(buffer);
	return (save);
}

char	*ft_get_line(char *save)
{
	char	*str;
	int		i;

	i = 0;
	if (!save[i])
		return (NULL);
	while (save[i] && save[i] != '\n')
		i++;
	str = (char *)malloc(i + 1 * sizeof(char *));
	if (!str)
		return (NULL);
	i = 0;
	while (save[i] && save[i] != '\n')
	{
		str[i] = save[i];
		i++;
	}
	if (save[i] == '\n')
	{
		str[i] = save[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_rest_of_line(char *save)
{
	char	*str;
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (save[i] && save[i] != '\n')
		i++;
	if (!save[i])
	{
		free(save);
		return (NULL);
	}
	str = (char *)malloc((ft_strlene(save) - i + 1) * sizeof(char *));
	if (!str)
		return (NULL);
	i++;
	while (save[i])
		str[j++] = save[i++];
	str[j] = '\0';
	free(save);
	return (str);
}

// int	main(void)
// {
// 	int		fd;

// 	fd = open("francinette.txt", O_RDONLY);
// 	for (int i = 0; i < 4; ++i)
// 		printf("%s", get_next_line(fd));
// 	return (0);
// }
