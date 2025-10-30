/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   julia.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragamez <fragamez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 17:58:09 by fragamez          #+#    #+#             */
/*   Updated: 2025/10/27 14:45:47 by fragamez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	julia_init(t_data *data)
{
	data->width = 1000;
	data->height = 1000;
	data->color = 0x006600;
	data->zoom = 1;
	data->cre = -0.7;
	data->cim = 0.27015;
	data->newre = 0;
	data->newim = 0;
	data->oldre = 0;
	data->oldim = 0;
	data->max_n = 200;
	if (data->img_ptr)
		mlx_destroy_image(data->mlx_ptr, data->img_ptr);
	data->img_ptr = mlx_new_image(data->mlx_ptr, data->width, data->height);
	data->img_addr = mlx_get_data_addr(data->img_ptr, &data->bpp,
			&data->line_len, &data->endian);
	data->minreal = -1.5;
	data->maxreal = 1.5;
	data->min_i = -1.2;
	data->max_i = 1.2;
	julia(data);
}

int	julia_n(t_data *data)
{
	int	i;

	i = 0;
	while (i < data->max_n && data->newre * data->newre
		+ data->newim * data->newim < 4)
	{
		data->oldre = data->newre;
		data->oldim = data->newim;
		data->newre = data->oldre * data->oldre
			- data->oldim * data->oldim + data->cre;
		data->newim = 2 * data->oldre * data->oldim + data->cim;
		i++;
	}
	return (i);
}

static void	put_pixel_img_j(t_data *data, int x, int y, int color)
{
	int	offset;

	offset = (y * data->line_len) + (x * (data->bpp / 8));
	if (offset >= 0 && offset + 3 < data->width
		* data->height * (data->bpp / 8))
		*(unsigned int *)(data->img_addr + offset) = (unsigned int)color;
}

static void	draw_pixel(t_data *data, int x, int y)
{
	int	n;

	data->newre = map_to_real(x, data);
	data->newim = map_to_imaginary(y, data);
	n = julia_n(data);
	if (n < data->max_n)
		put_pixel_img_j(data, x, y, (data->color * n / 100));
	else
		put_pixel_img_j(data, x, y, 0x000000);
}

void	julia(t_data *data)
{
	int	x;
	int	y;

	mlx_string_put(data->mlx_ptr, data->win_ptr, 10, 10, 0xffffff, "Julia");
	y = 0;
	while (y < data->height)
	{
		x = 0;
		while (x < data->width)
		{
			draw_pixel(data, x, y);
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(data->mlx_ptr, data->win_ptr,
		data->img_ptr, 0, 0);
}
