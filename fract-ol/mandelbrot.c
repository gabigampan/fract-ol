/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mandelbrot.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragamez <fragamez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 18:02:50 by fragamez          #+#    #+#             */
/*   Updated: 2025/10/27 14:50:13 by fragamez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	mandelbrot_init(t_data *data)
{
	data->width = 1000;
	data->height = 1000;
	data->minreal = -2.05;
	data->maxreal = 1.2;
	data->min_i = -1.3;
	data->max_i = 1.2;
	data->color = 0xd7afd7;
	data->zoom = 200;
	data->max_n = 100;
	if (data->img_ptr)
		mlx_destroy_image(data->mlx_ptr, data->img_ptr);
	data->img_ptr = mlx_new_image(data->mlx_ptr, data->width, data->height);
	data->img_addr = mlx_get_data_addr(data->img_ptr, &data->bpp,
			&data->line_len, &data->endian);
	mandelbrot(data);
}

int	find_n(double cr, double ci, double max_n)
{
	int		i;
	double	zr;
	double	zi;
	double	temp;

	i = 0;
	zr = 0;
	zi = 0;
	while (i < max_n && zr * zr + zi * zi < 4.0)
	{
		temp = zr * zr - zi * zi + cr;
		zi = 2.0 * zr * zi + ci;
		zr = temp;
		i++;
	}
	return (i);
}

static void	draw_pixel_m(t_data *data, int x, int y)
{
	int	n;

	data->cre = map_to_real(x, data);
	data->cim = map_to_imaginary(y, data);
	n = find_n(data->cre, data->cim, data->max_n);
	if (n == data->max_n)
		put_pixel_mandel(data, x, y, 0x000000);
	else
		put_pixel_mandel(data, x, y, (data->color * n / 100));
}

void	mandelbrot(t_data *data)
{
	int	x;
	int	y;

	y = 0;
	while (y < data->height)
	{
		x = 0;
		while (x < data->width)
		{
			draw_pixel_m(data, x, y);
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(data->mlx_ptr, data->win_ptr,
		data->img_ptr, 0, 0);
}
