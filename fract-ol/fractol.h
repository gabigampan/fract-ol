/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragamez <fragamez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 17:56:37 by fragamez          #+#    #+#             */
/*   Updated: 2025/10/30 15:12:33 by fragamez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H
# include <unistd.h>
# include <math.h>
# include "./libft/libft.h"
# include "./minilibx-linux/mlx.h"

typedef struct s_data
{
	void	*mlx_ptr;
	void	*win_ptr;
	int		fractol;
	int		color;
	int		width;
	int		height;
	void	*img_ptr;
	char	*img_addr;
	int		bpp;
	int		line_len;
	int		endian;
	int		offset_x;
	int		offset_y;
	double	minreal;
	double	maxreal;
	double	min_i;
	double	max_i;
	double	cre;
	double	cim;
	double	newre;
	double	newim;
	double	oldre;
	double	oldim;
	double	zoom;
	double	max_n;
	int		random;
}	t_data;

int		fract_select(char **argv, t_data *data);
void	put_pixel_mandel(t_data *data, int x, int y, int color);
double	map_to_real(int x, t_data *data);
double	map_to_imaginary(int y, t_data *data);
void	put_text(t_data *data);
void	cleanup_and_exit(t_data *data, int code);

/* mandelbrot.c */
void	mandelbrot_init(t_data *data);
void	mandelbrot(t_data *data);

/* julia.c */
void	julia_init(t_data *data);
void	julia(t_data *data);
void	zoom_julia(t_data *data, int mousecode, int x, int y);

/* zoom.c */
void	ft_zoom(int x, int y, t_data *data);
void	ft_dezoom(int x, int y, t_data *data);

/* mouse.c */
int		mouse_hook(int mousecode, int x, int y, t_data *data);

/*keys.c*/
int		key_hook(int keycode, t_data *data);

/* utils.c */
int		find_n(double cr, double ci, double max_n);
double	find_real(int x, t_data *data);
double	find_imaginary(int y, t_data *data);

#endif
