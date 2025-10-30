/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   buttons.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragamez <fragamez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 15:21:32 by fragamez          #+#    #+#             */
/*   Updated: 2025/10/24 16:11:42 by fragamez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	zoom_julia(t_data *data, int mousecode, int x, int y)
{
	if (mousecode == 2 || mousecode == 5)
		ft_zoom(x, y, data);
	else if (mousecode == 4 || mousecode == 1)
		ft_dezoom(x, y, data);
	mlx_clear_window(data->mlx_ptr, data->win_ptr);
	julia(data);
}
