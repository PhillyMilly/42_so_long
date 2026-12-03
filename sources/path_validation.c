/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   path_validation.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/16 14:10:03 by pschmunk          #+#    #+#             */
/*   Updated: 2024/03/26 18:59:57 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	floodfill(t_data *data, int y, int x)
{
	if (data->map[y][x] == '1' || data->map[y][x] == 'F')
		return (0);
	if (data->map[y][x] == 'C')
		data->p_coins++;
	if (data->map[y][x] == 'E')
	{
		data->p_coins++;
		data->map[y][x] = 'F';
		return (0);
	}
	data->map[y][x] = 'F';
	floodfill(data, y - 1, x);
	floodfill(data, y, x -1);
	floodfill(data, y + 1, x);
	floodfill(data, y, x + 1);
	if (data->p_coins == data->coins + 1 && data->coins > 0)
		return (1);
	return (0);
}

int	path_is_invalid(t_data *data, int y, int x)
{
	if (!floodfill(data, y, x))
		return (write(1, "Error\nInvalid path.\n", 21));
	return (0);
}
