/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_handling.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/16 13:21:47 by pschmunk          #+#    #+#             */
/*   Updated: 2024/03/27 13:30:48 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	copy_map(t_data *data, char *str)
{
	int		fd;
	int		y;

	data->map = malloc(data->y_tiles * sizeof(char *));
	fd = open(str, O_RDONLY);
	y = 0;
	while (y < data->y_tiles)
	{
		data->map[y] = get_next_line(fd);
		y++;
	}
	close(fd);
}

void	set_pos_and_counter(t_data *data, int y, int x)
{
	if (data->map[y][x] == 'P')
	{
		data->p_count++;
		data->x_p = x;
		data->y_p = y;
	}
	else if (data->map[y][x] == 'C')
		data->coins++;
	else if (data->map[y][x] == 'E')
	{
		data->e_count++;
		data->x_e = x;
		data->y_e = y;
	}
}

void	set_map_data(t_data *data)
{
	int		x;
	int		y;

	y = 0;
	while (y < data->y_tiles)
	{
		x = 0;
		while (x < data->x_tiles)
		{
			set_pos_and_counter(data, y, x);
			x++;
		}
		y++;
	}
}

void	fill_data(t_data *data, char *str)
{
	data->tile = 128;
	data->x_tiles = 0;
	data->y_tiles = 0;
	data->coins = 0;
	data->p_coins = 0;
	data->p_count = 0;
	data->e_count = 0;
	data->movements = 0;
	data->button = 'D';
	if (!get_num_of_tiles(data, str))
		exit(1);
	copy_map(data, str);
	set_map_data(data);
	data->width = data->tile * data->x_tiles;
	data->height = data->tile * data->y_tiles;
}

void	fill_img(t_data *data)
{
	data->_0 = mlx_xpm_file_to_image(data->mlx,
			"./textures/floor.xpm", &data->tile, &data->tile);
	data->_1 = mlx_xpm_file_to_image(data->mlx,
			"./textures/wall.xpm", &data->tile, &data->tile);
	data->_pw = mlx_xpm_file_to_image(data->mlx,
			"./textures/player_w.xpm", &data->tile, &data->tile);
	data->_pa = mlx_xpm_file_to_image(data->mlx,
			"./textures/player_a.xpm", &data->tile, &data->tile);
	data->_ps = mlx_xpm_file_to_image(data->mlx,
			"./textures/player_s.xpm", &data->tile, &data->tile);
	data->_pd = mlx_xpm_file_to_image(data->mlx,
			"./textures/player_d.xpm", &data->tile, &data->tile);
	data->_c = mlx_xpm_file_to_image(data->mlx,
			"./textures/collectible.xpm", &data->tile, &data->tile);
	data->_e0 = mlx_xpm_file_to_image(data->mlx,
			"./textures/exit_closed.xpm", &data->tile, &data->tile);
	data->_e1 = mlx_xpm_file_to_image(data->mlx,
			"./textures/exit_open.xpm", &data->tile, &data->tile);
	data->_e2 = mlx_xpm_file_to_image(data->mlx,
			"./textures/exit_yummy.xpm", &data->tile, &data->tile);
	data->_s = mlx_xpm_file_to_image(data->mlx,
			"./textures/screen.xpm", &data->tile, &data->tile);
}
