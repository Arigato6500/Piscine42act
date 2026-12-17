/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   r_rotate.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/30 13:02:06 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/11/21 17:07:04 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_r_rotate_a(t_stack **a)
{
	t_stack	*last;
	t_stack	*prev;

	if (!*a || !a || !(*a)->next)
		return ;
	last = *a;
	prev = NULL;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *a;
	*a = last;
	return ;
}

void	ft_r_rotate_b(t_stack **b)
{
	t_stack	*last;
	t_stack	*prev;

	if (!*b || !b || !(*b)->next)
		return ;
	last = *b;
	prev = NULL;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *b;
	*b = last;
	return ;
}

void	ft_rra(t_stack **a, t_bench *bench)
{
	ft_r_rotate_a(a);
	write(1, "rra\n", 4);
	if (bench)
	{
		bench->rra++;
		bench->total++;
	}
	return ;
}

void	ft_rrb(t_stack **b, t_bench *bench)
{
	ft_r_rotate_b(b);
	write(1, "rrb\n", 4);
	if (bench)
	{
		bench->rrb++;
		bench->total++;
	}
	return ;
}

void	ft_rrr(t_stack **a, t_stack **b, t_bench *bench)
{
	ft_r_rotate_a(a);
	ft_r_rotate_b(b);
	write(1, "rrr\n", 4);
	if (bench)
	{
		bench->rrr++;
		bench->total++;
	}
	return ;
}
