/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   write_swap_push.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/28 12:15:00 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/11/21 17:07:20 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_sa(t_stack **a, t_bench *bench)
{
	ft_swap_a(a);
	write(1, "sa\n", 3);
	if (bench)
	{
		bench->sa++;
		bench->total++;
	}
}

void	ft_sb(t_stack **b, t_bench *bench)
{
	ft_swap_b(b);
	write(1, "sb\n", 3);
	if (bench)
	{
		bench->sb++;
		bench->total++;
	}
}

void	ft_pa(t_stack **a, t_stack **b, t_bench *bench)
{
	ft_push_a(a, b);
	write(1, "pa\n", 3);
	if (bench)
	{
		bench->pa++;
		bench->total++;
	}
}

void	ft_pb(t_stack **a, t_stack **b, t_bench *bench)
{
	ft_push_b(a, b);
	write(1, "pb\n", 3);
	if (bench)
	{
		bench->pb++;
		bench->total++;
	}
}
