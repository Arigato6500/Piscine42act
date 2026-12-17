/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 22:46:02 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/11/21 17:07:06 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_rotate_a(t_stack **a)
{
	t_stack	*first;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	*a = first->next;
	first->next = NULL;
	st_stackadd_back(a, first);
	return ;
}

void	ft_rotate_b(t_stack **b)
{
	t_stack	*first;

	if (!b || !*b || !(*b)->next)
		return ;
	first = *b;
	*b = first->next;
	first->next = NULL;
	st_stackadd_back(b, first);
	return ;
}

void	ft_ra(t_stack **a, t_bench *bench)
{
	ft_rotate_a(a);
	write(1, "ra\n", 3);
	if (bench)
	{
		bench->ra++;
		bench->total++;
	}
	return ;
}

void	ft_rb(t_stack **b, t_bench *bench)
{
	ft_rotate_b(b);
	write(1, "rb\n", 3);
	if (bench)
	{
		bench->rb++;
		bench->total++;
	}
	return ;
}

void	ft_rr(t_stack **a, t_stack **b, t_bench *bench)
{
	ft_rotate_a(a);
	ft_rotate_b(b);
	if (bench)
	{
		bench->rr++;
		bench->total++;
	}
	write(1, "rr\n", 3);
	return ;
}
