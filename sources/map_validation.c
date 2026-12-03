/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_validation.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/16 14:04:36 by pschmunk          #+#    #+#             */
/*   Updated: 2024/03/26 18:59:55 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	is_not_rect(t_data *data)
{
	int		y;

	y = 0;
	while (y < data->y_tiles)
	{
		if (y != data->y_tiles - 1
			&& (int)ft_strlen(data->map[y]) - 1 != data->x_tiles)
			return (1);
		if (y == data->y_tiles - 1
			&& (int)ft_strlen(data->map[y]) != data->x_tiles)
			return (1);
		y++;
	}
	return (0);
}

int	has_invalid_char(t_data *data, int y, int x)
{
	if (data->map[y][x] != '0'
		&& data->map[y][x] != '1'
		&& data->map[y][x] != 'P'
		&& data->map[y][x] != 'C'
		&& data->map[y][x] != 'E')
		return (1);
	return (0);
}

int	rect_is_open(t_data *data, int y, int x)
{
	if (data->map[0][x] != '1'
		|| data->map[data->y_tiles - 1][x] != '1'
		|| data->map[y][0] != '1'
		|| data->map[y][data->x_tiles - 1] != '1')
		return (1);
	return (0);
}

int	has_invalid_obj_count(t_data *data)
{
	if (data->p_count != 1)
		return (write(1, "Error\nInvalid player count.\n", 29));
	if (data->e_count != 1)
		return (write(1, "Error\nInvalid exit count.\n", 27));
	if (data->coins < 1)
		return (write(1, "Error\nNo collectibles.\n", 24));
	return (0);
}

int	map_is_invalid(t_data *data)
{
	int	y;
	int	x;

	if (is_not_rect(data))
		return (write(1, "Error\nGet Rect!\n", 17));
	y = 0;
	while (y < data->y_tiles)
	{
		x = 0;
		while (x < data->x_tiles)
		{
			if (has_invalid_char(data, y, x))
				return (write(1, "Error\nInvalid characters.\n", 27));
			if (rect_is_open(data, y, x))
				return (write(1, "Error\nOpen outer borders.\n", 27));
			x++;
		}
		y++;
	}
	if (has_invalid_obj_count(data))
		return (1);
	return (0);
}
