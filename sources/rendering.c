/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rendering.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/16 14:40:21 by pschmunk          #+#    #+#             */
/*   Updated: 2024/04/02 18:07:27 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	render_endgame(t_data *data, int y, int x)
{
	if (data->map[data->y_cam][data->x_cam] == 'A')
	{
		if (data->y_p == data->y_e && data->x_p == data->x_e)
		{
			data->map[0][0] = 'S';
			mlx_put_image_to_window(data->mlx, data->win, data->_e2,
				data->tile * x, data->tile * y);
			mlx_put_image_to_window(data->mlx, data->win, data->_s, 0, 0);
		}
		else
			mlx_put_image_to_window(data->mlx, data->win, data->_e1,
				data->tile * x, data->tile * y);
	}
}

void	render_player(t_data *data, int y, int x)
{
	if (data->map[data->y_cam][data->x_cam] == 'P')
	{
		if (data->button == 'W')
			mlx_put_image_to_window(data->mlx, data->win, data->_pw,
				data->tile * x, data->tile * y);
		if (data->button == 'A')
			mlx_put_image_to_window(data->mlx, data->win, data->_pa,
				data->tile * x, data->tile * y);
		if (data->button == 'S')
			mlx_put_image_to_window(data->mlx, data->win, data->_ps,
				data->tile * x, data->tile * y);
		if (data->button == 'D')
			mlx_put_image_to_window(data->mlx, data->win, data->_pd,
				data->tile * x, data->tile * y);
	}
}

void	render_map(t_data *data, int y, int x)
{
	if (data->map[data->y_cam][data->x_cam] == '1')
		mlx_put_image_to_window(data->mlx, data->win, data->_1,
			data->tile * x, data->tile * y);
	if (data->map[data->y_cam][data->x_cam] == '0')
		mlx_put_image_to_window(data->mlx, data->win, data->_0,
			data->tile * x, data->tile * y);
}

void	render_collectibles(t_data *data, int y, int x)
{
	if (data->map[data->y_cam][data->x_cam] == 'C')
		mlx_put_image_to_window(data->mlx, data->win, data->_c,
			data->tile * x, data->tile * y);
}

int	render(t_data *data)
{
	int		x;
	int		y;

	y = 0;
	set_camera(data, 'y', 5, 11);
	while (data->y_cam < data->y_tiles)
	{
		x = 0;
		set_camera(data, 'x', 10, 20);
		while (data->x_cam < data->x_tiles)
		{
			render_map(data, y, x);
			render_player(data, y, x);
			render_collectibles(data, y, x);
			if (data->map[data->y_cam][data->x_cam] == 'E')
				mlx_put_image_to_window(data->mlx, data->win, data->_e0,
					data->tile * x, data->tile * y);
			render_endgame(data, y, x);
			x++;
			data->x_cam++;
		}
		y++;
		data->y_cam++;
	}
	return (0);
}
