/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/16 13:25:22 by pschmunk          #+#    #+#             */
/*   Updated: 2026/12/03 15:20:34 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	check_file_ext(char *str, char *ext)
{
	char	**split;

	split = ft_split(str, '.');
	if (ft_strncmp(split[1], ext, ft_strlen(split[1])) != 0
		|| ft_strncmp(split[1], ext, ft_strlen(ext)) != 0)
	{
		write(1, "Error\nWrong fileextension.\n", 28);
		free(split);
		exit(1);
	}
	free(split);
}

int	get_num_of_tiles(t_data *data, char *str)
{
	int		fd;
	char	*temp;

	fd = open(str, O_RDONLY);
	if (fd == -1)
		return (write(1, "Error\nWrong filepath.\n", 23), 0);
	while (1)
	{
		temp = get_next_line(fd);
		if (!temp)
			break ;
		if (!data->x_tiles)
			data->x_tiles = (int)ft_strlen(temp) - 1;
		data->y_tiles++;
		free(temp);
	}
	if (data->y_tiles == 0)
		return (write(1, "Error\nNo file selected or file is empty.\n", 42), 0);
	check_file_ext(str, "ber");
	close(fd);
	return (1);
}

void	set_camera(t_data *data, char axis, int distance, int cam_size)
{
	if (axis == 'y')
	{
		data->y_cam = data->y_p - distance;
		if (data->y_p - distance <= 0)
			data->y_cam = 0;
		else if (cam_size >= data->y_tiles) {}
		else if (data->y_p + distance >= data->y_tiles)
			data->y_cam = data->y_tiles - cam_size;
	}
	else if (axis == 'x')
	{
		data->x_cam = data->x_p - distance;
		if (data->x_p - distance <= 0)
			data->x_cam = 0;
		else if (cam_size >= data->x_tiles) {}
		else if (data->x_p + distance >= data->x_tiles)
			data->x_cam = data->x_tiles - cam_size;
	}
}

void	free_map(t_data *data)
{
	int	y;

	y = 0;
	while (y < data->y_tiles)
	{
		free(data->map[y]);
		y++;
	}
	free(data->map);
}

void	destroy_img(t_data *data)
{
	mlx_destroy_image(data->mlx, data->_0);
	mlx_destroy_image(data->mlx, data->_1);
	mlx_destroy_image(data->mlx, data->_pw);
	mlx_destroy_image(data->mlx, data->_pa);
	mlx_destroy_image(data->mlx, data->_ps);
	mlx_destroy_image(data->mlx, data->_pd);
	mlx_destroy_image(data->mlx, data->_c);
	mlx_destroy_image(data->mlx, data->_e0);
	mlx_destroy_image(data->mlx, data->_e1);
	mlx_destroy_image(data->mlx, data->_e2);
	mlx_destroy_image(data->mlx, data->_s);
}
