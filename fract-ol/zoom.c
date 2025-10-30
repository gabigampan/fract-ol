/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zoom.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragamez <fragamez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 15:50:01 by fragamez          #+#    #+#             */
/*   Updated: 2025/10/27 14:46:11 by fragamez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	ft_zoom(int x, int y, t_data *data)
{
	double	real;
	double	imag;
	double	factor;

	real = map_to_real(x, data);
	imag = map_to_imaginary(y, data);
	factor = 1.2;
	data->minreal = real - (real - data->minreal) / factor;
	data->maxreal = real + (data->maxreal - real) / factor;
	data->min_i = imag - (imag - data->min_i) / factor;
	data->max_i = imag + (data->max_i - imag) / factor;
	data->max_n++;
}

void	ft_dezoom(int x, int y, t_data *data)
{
	double	real;
	double	imag;
	double	factor;

	real = map_to_real(x, data);
	imag = map_to_imaginary(y, data);
	factor = 1.2;
	data->minreal = real - (real - data->minreal) * factor;
	data->maxreal = real + (data->maxreal - real) * factor;
	data->min_i = imag - (imag - data->min_i) * factor;
	data->max_i = imag + (data->max_i - imag) * factor;
	if (data->max_n > 10)
		data->max_n--;
}
