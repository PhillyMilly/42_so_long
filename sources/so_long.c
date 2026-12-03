/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/12 19:20:04 by pschmunk          #+#    #+#             */
/*   Updated: 2024/03/27 17:27:19 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	close_mlx(t_data *data)
{
	destroy_img(data);
	mlx_destroy_window(data->mlx, data->win);
	mlx_destroy_display(data->mlx);
	free_map(data);
	free(data->mlx);
	exit(0);
	return (0);
}

void	update_game(int x, int y, t_data *data)
{
	if (data->map[data->y_p + y][data->x_p + x] == 'C'
		|| data->map[data->y_p + y][data->x_p + x] == '0'
		|| data->map[data->y_p + y][data->x_p + x] == 'A')
	{
		if (y == -1)
			data->button = 'W';
		else if (x == -1)
			data->button = 'A';
		else if (y == 1)
			data->button = 'S';
		else if (x == 1)
			data->button = 'D';
		if (data->map[data->y_p + y][data->x_p + x] == 'C')
			data->p_coins++;
		data->map[data->y_p][data->x_p] = '0';
		data->y_p = data->y_p + y;
		data->x_p = data->x_p + x;
		data->map[data->y_p][data->x_p] = 'P';
		data->movements++;
		ft_printf("%d\n", data->movements);
	}
}

int	key_press(int keycode, t_data *data)
{
	if (keycode == 65307)
		close_mlx(data);
	if (data->y_p == data->y_e && data->x_p == data->x_e)
		return (0);
	if (keycode == 119)
		update_game(0, -1, data);
	else if (keycode == 97)
		update_game(-1, 0, data);
	else if (keycode == 115)
		update_game(0, 1, data);
	else if (keycode == 100)
		update_game(1, 0, data);
	if (data->coins == data->p_coins)
		data->map[data->y_e][data->x_e] = 'A';
	return (0);
}

int	main(int ac, char **av)
{
	t_data	data;
	t_data	check;

	if (ac != 2)
		return (write(1, "Error\nNo path to map.\n", 21), 1);
	fill_data(&check, av[1]);
	if (map_is_invalid(&check)
		|| path_is_invalid(&check, check.y_p, check.x_p))
		return (free_map(&check), 1);
	free_map(&check);
	data.mlx = mlx_init();
	fill_data(&data, av[1]);
	fill_img(&data);
	data.win = mlx_new_window(data.mlx, data.width, data.height, "test");
	mlx_hook(data.win, 17, 1L << 17, close_mlx, &data);
	mlx_hook(data.win, 2, 1L << 0, key_press, &data);
	mlx_loop_hook(data.mlx, render, &data);
	mlx_loop(data.mlx);
	return (0);
}
