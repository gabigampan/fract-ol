/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragamez <fragamez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 15:55:01 by fragamez          #+#    #+#             */
/*   Updated: 2025/10/30 14:00:14 by fragamez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	handle_mandelbrot(int mousecode, int x, int y, t_data *data)
{
	if (mousecode == 5 || mousecode == 2)
		ft_zoom(x, y, data);
	else if (mousecode == 4 || mousecode == 1)
		ft_dezoom(x, y, data);
	mlx_clear_window(data->mlx_ptr, data->win_ptr);
	mandelbrot(data);
}

int	mouse_hook(int mousecode, int x, int y, t_data *data)
{
	if (data->fractol == 0)
		handle_mandelbrot(mousecode, x, y, data);
	else if (data->fractol == 1)
		zoom_julia(data, mousecode, x, y);
	put_text(data);
	return (0);
}
