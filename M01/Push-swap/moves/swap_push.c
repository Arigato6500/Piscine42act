/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap_push.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/27 21:05:04 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/11/21 17:07:14 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_swap_a(t_stack **a)
{
	t_stack	*first;
	t_stack	*second;

	if (!*a || !a || !(*a)->next)
		return ;
	first = *a;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*a = second;
	return ;
}

void	ft_swap_b(t_stack **b)
{
	t_stack	*first;
	t_stack	*second;

	if (!*b || !b || !(*b)->next)
		return ;
	first = *b;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*b = second;
	return ;
}

void	ft_push_a(t_stack **a, t_stack **b)
{
	t_stack	*first_b;

	if (!b || !a || !*b)
		return ;
	first_b = *b;
	*b = first_b->next;
	first_b->next = *a;
	*a = first_b;
	return ;
}

void	ft_push_b(t_stack **a, t_stack **b)
{
	t_stack	*first_a;

	if (!a || !b || !*a)
		return ;
	first_a = *a;
	*a = first_a->next;
	first_a->next = *b;
	*b = first_a;
	return ;
}

void	ft_ss(t_stack **a, t_stack **b, t_bench *bench)
{
	ft_swap_a(a);
	ft_swap_b(b);
	write(1, "ss\n", 3);
	if (bench)
	{
		bench->ss++;
		bench->total++;
	}
	return ;
}
