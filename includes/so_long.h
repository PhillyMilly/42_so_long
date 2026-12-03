/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/12 19:56:07 by pschmunk          #+#    #+#             */
/*   Updated: 2024/04/02 17:51:47 by pschmunk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <fcntl.h>
# include "../mlx/mlx.h"
# include "../libft/libft.h"

typedef struct s_data
{
	void	*mlx;
	void	*win;
	void	*_0;
	void	*_1;
	void	*_pw;
	void	*_pa;
	void	*_ps;
	void	*_pd;
	void	*_c;
	void	*_e0;
	void	*_e1;
	void	*_e2;
	void	*_s;
	char	**map;
	char	button;
	int		width;
	int		height;
	int		tile;
	int		x_tiles;
	int		y_tiles;
	int		x_p;
	int		y_p;
	int		x_e;
	int		y_e;
	int		x_cam;
	int		y_cam;
	int		coins;
	int		p_coins;
	int		p_count;
	int		e_count;
	int		movements;
}	t_data;

typedef struct s_flood
{
	char	**map;
	int		y_tiles;
	int		coins;	
}	t_flood;

char	*get_next_line(int fd);
char	*ft_read_from_buff(int fd, char *save);
char	*ft_get_line(char *save);
char	*ft_rest_of_line(char *save);
size_t	ft_strlene(const char *str);
char	*ft_strchre(const char *str, int c);
char	*ft_strjoine(char *str1, char *str2);
void	copy_map(t_data *data, char *str);
void	set_map_data(t_data *data);
void	fill_data(t_data *data, char *str);
void	fill_img(t_data *data);
int		is_not_rect(t_data *data);
int		has_invalid_char(t_data *data, int y, int x);
int		rect_is_open(t_data *data, int y, int x);
int		has_invalid_obj_count(t_data *data);
int		map_is_invalid(t_data *data);
int		floodfill(t_data *data, int y, int x);
int		path_is_invalid(t_data *data, int p_y, int p_x);
int		render(t_data *data);
int		close_mlx(t_data *data);
void	update_game(int x, int y, t_data *data);
int		key_press(int keycode, t_data *data);
void	check_if_filled(t_data *data);
void	destroy_img(t_data *data);
int		get_num_of_tiles(t_data *data, char *str);
void	free_map(t_data *data);
void	set_camera(t_data *data, char axis, int distance, int cam_size);

#endif