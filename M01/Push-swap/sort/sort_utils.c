/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sort_utils.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/02 19:37:37 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/12/04 19:44:38 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_min(t_stack *a)
{
	t_stack	*min;

	if (!a)
		return (NULL);
	min = a;
	a = a->next;
	while (a)
	{
		if (min->value > a->value)
			min = a;
		a = a->next;
	}
	return (min);
}

int	ft_position(t_stack *b, t_stack *node)
{
	int	pos;

	pos = 0;
	while (b && b != node)
	{
		b = b->next;
		pos++;
	}
	return (pos);
}

void	ft_sort_a_chunk(t_stack **a, t_stack **b, t_bench *bench, int range)
{
	t_stack	*max;
	int		pos;
	int		rot;

	while (range > 0)
	{
		max = ft_max_range(*b, range);
		pos = ft_position(*b, max);
		rot = pos;
		while (pos-- > 0)
			ft_rb(b, bench);
		ft_pa(a, b, bench);
		while (rot-- > 0)
			ft_rrb(b, bench);
		range--;
	}
}

void	ft_back_chunks(t_stack **a, t_stack **b, t_bench *bench, int size)
{
	int	chunk;
	int	last;

	chunk = ft_sqrt(size);
	last = size % chunk;
	if (last == 0)
		last = chunk;
	ft_sort_a_chunk(a, b, bench, last);
	size -= last;
	while (size > 0)
	{
		ft_sort_a_chunk(a, b, bench, chunk);
		size -= chunk;
	}
}

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	while (i * i < nb)
		i++;
	return (i);
}
