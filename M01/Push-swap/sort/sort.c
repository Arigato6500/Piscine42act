/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sort.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/30 16:56:11 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/12/04 19:48:58 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	qs_di_range(t_stack *a, int *nums, int i, int o)
{
	double	mistakes;
	double	total;
	t_stack	*j;

	mistakes = 0;
	total = 0;
	while (a && i < nums[3])
	{
		j = a->next;
		o = i + 1;
		while (j && o < nums[3])
		{
			total++;
			if (a->value > j->value)
				mistakes++;
			j = j->next;
		}
		a = a->next;
		i++;
	}
	if (total == 0)
		return (0);
	return (mistakes / total);
}

double	ft_disorder_index(t_stack *a)
{
	double	mistakes;
	double	total;
	t_stack	*j;

	if (!a)
		return (0);
	mistakes = 0;
	total = 0;
	while (a)
	{
		j = a->next;
		while (j)
		{
			total++;
			if (a->value > j->value)
				mistakes++;
			j = j->next;
		}
		a = a->next;
	}
	if (total == 0)
		return (0);
	return (mistakes / total);
}

void	ft_selection_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	t_stack	*min;

	if (!a || !*a || !b)
		return ;
	while (*a)
	{
		min = ft_min(*a);
		while (min != *a)
			ft_ra(a, bench);
		ft_pb(a, b, bench);
	}
	while (*b)
		ft_pa(a, b, bench);
	return ;
}

static void	ft_iter_chunk(int *low, int *high, int chunk, int *push)
{
	*low += chunk;
	*high += chunk;
	*push = 0;
}

void	ft_chunk_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int	low;
	int	high;
	int	chunk;
	int	push;
	int	size;

	size = st_stacksize(*a);
	chunk = ft_sqrt(st_stacksize(*a));
	low = 0;
	high = chunk - 1;
	push = 0;
	while (*a)
	{
		if ((*a)->index >= low && (*a)->index <= high)
		{
			ft_pb(a, b, bench);
			push++;
		}
		else
			ft_ra(a, bench);
		if (push == chunk)
			ft_iter_chunk(&low, &high, chunk, &push);
	}
	while (*b)
		ft_back_chunks(a, b, bench, size);
}
