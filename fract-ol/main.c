/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragamez <fragamez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 17:59:58 by fragamez          #+#    #+#             */
/*   Updated: 2025/10/30 17:41:25 by fragamez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"
#include <time.h>

static void	init_data(t_data *data)
{
	data->img_ptr = NULL;
	data->img_addr = NULL;
	data->offset_x = 0;
	data->offset_y = 0;
	srand(time(NULL));
	data->mlx_ptr = mlx_init();
	data->win_ptr = mlx_new_window(data->mlx_ptr, 1100, 1100, "My Fractol");
}

static int	setup_hooks(t_data *data)
{
	mlx_mouse_hook(data->win_ptr, mouse_hook, data);
	mlx_key_hook(data->win_ptr, key_hook, data);
	mlx_loop(data->mlx_ptr);
	return (0);
}

int	fract_select(char **argv, t_data *data)
{
	if (ft_strncmp(argv[1], "mandelbrot", 10) == 0)
	{
		data->fractol = 0;
		mandelbrot_init(data);
	}
	else if (ft_strncmp(argv[1], "julia", 5) == 0)
	{
		data->fractol = 1;
		julia_init(data);
	}
	else
	{
		ft_putendl_fd("Usage: ./fractol [julia] or [mandelbrot] or [fern]", 1);
		return (0);
	}
	return (1);
}

void	put_text(t_data *data)
{
	char	*nb;

	nb = ft_itoa(data->max_n);
	mlx_string_put(data->mlx_ptr, data->win_ptr,
		10, 10, 0xFFFFFF, "Iterations:");
	mlx_string_put(data->mlx_ptr, data->win_ptr, 140, 10, 0xFFFFFF, nb);
	if (data->fractol == 0)
		mlx_string_put(data->mlx_ptr, data->win_ptr, 10, 30, 0xFFFFFF,
			"Fractal: Mandelbrot");
	else if (data->fractol == 1)
		mlx_string_put(data->mlx_ptr, data->win_ptr, 10, 30, 0xFFFFFF,
			"Fractal: Julia");
	else if (data->fractol == 2)
		mlx_string_put(data->mlx_ptr, data->win_ptr, 10, 30, 0xFFFFFF,
			"Fractal: Fern");
	free(nb);
}

int	main(int argc, char **argv)
{
	t_data	*data;

	if (argc == 2)
	{
		data = malloc(sizeof(t_data));
		init_data(data);
		if ((fract_select(argv, data)) == 0)
		{
			free(data);
			return (-1);
		}
		setup_hooks(data);
		free(data);
	}
	else if (argc > 2)
		ft_putendl_fd("Too many arguments", 1);
	else
		ft_putendl_fd("Please specify the name of the fractol", 1);
	return (0);
}
