/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/21 17:14:38 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/11/22 15:36:28 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_putmoves(t_config *config)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(config->bench->sa, 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(config->bench->sb, 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(config->bench->ss, 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(config->bench->pa, 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(config->bench->pb, 2);
	ft_putchar_fd('\n', 2);
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(config->bench->ra, 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(config->bench->rb, 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(config->bench->rr, 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(config->bench->rra, 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(config->bench->rrb, 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(config->bench->rrr, 2);
}

static void	ft_putdisorder(t_config *config)
{
	int	i;

	i = (int)(config->disorder * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(i / 100, 2);
	ft_putchar_fd('.', 2);
	if (i % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(i % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	ft_bench(t_config *config)
{
	if (config->bench_mode == 1)
	{
		ft_putdisorder(config);
		if (config->strategy <= 1)
		{
			if (config->disorder < 0.2)
				ft_putstr_fd("[bench] strategy: Adaptative / O(n^2)\n", 2);
			else if (config->disorder < 0.5)
				ft_putstr_fd("[bench] strategy: Adaptative / O(n√n)\n", 2);
			else
				ft_putstr_fd("[bench] strategy: Adaptative / O(nlogn)\n", 2);
		}
		else if (config->strategy == 2)
			ft_putstr_fd("[bench] strategy: Simple / O(n^2)\n", 2);
		else if (config->strategy == 3)
			ft_putstr_fd("[bench] strategy: Medium / O(n√n)\n", 2);
		else
			ft_putstr_fd("[bench] strategy: Complex / O(nlogn)\n", 2);
		ft_putstr_fd("[bench] total_ops: ", 2);
		ft_putnbr_fd(config->bench->total, 2);
		ft_putchar_fd('\n', 2);
		ft_putmoves(config);
		ft_putchar_fd('\n', 2);
	}
	return ;
}
