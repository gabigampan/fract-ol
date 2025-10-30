/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mandelbrot_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragamez <fragamez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:12:32 by fragamez          #+#    #+#             */
/*   Updated: 2025/10/27 14:48:11 by fragamez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	put_pixel_mandel(t_data *data, int x, int y, int color)
{
	int	offset;
	int	max_offset;

	offset = (y * data->line_len) + (x * (data->bpp / 8));
	max_offset = data->width * data->height * (data->bpp / 8);
	if (offset >= 0 && offset + 3 < max_offset)
		*(unsigned int *)(data->img_addr + offset) = (unsigned int)color;
}

double	map_to_real(int x, t_data *data)
{
	double	range;
	double	position;

	range = data->maxreal - data->minreal;
	position = x * (range / data->width);
	return (data->minreal + position);
}

double	map_to_imaginary(int y, t_data *data)
{
	double	range;
	double	position;

	range = data->max_i - data->min_i;
	position = y * (range / data->height);
	return (data->min_i + position);
}
