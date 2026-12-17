/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quick_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssoriano <ssoriano@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:59:29 by jorgfer2          #+#    #+#             */
/*   Updated: 2026/12/04 17:27:53 by ssoriano         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	qs_reverse_the_verse(t_stack **st, t_bench *c, int rot, int ab)
{
	while (rot > 0)
	{
		if (ab == 0)
			ft_rra(st, c);
		else
			ft_rrb(st, c);
		rot--;
	}
}

static void	qs_verse(t_stack ***sts, t_bench *c, int ab, int f)
{
	if (f == 1)
	{
		if (ab)
			ft_pa(sts[0], sts[1], c);
		else
			ft_pb(sts[0], sts[1], c);
	}
	else if (f == 0)
	{
		if (ab)
			ft_rb(sts[ab], c);
		else
			ft_ra(sts[ab], c);
	}
}

static int	qs_judgment(t_stack ***sts, t_bench *c, int n, int ab)
{
	int	pivot;
	int	index;
	int	pushed;
	int	rot;

	pivot = qs_middle(*sts[ab], n);
	pushed = 0;
	rot = 0;
	while (n > 0)
	{
		index = (*sts[ab])->index;
		if ((ab == 0 && index <= pivot) || (ab == 1 && index > pivot))
		{
			qs_verse(sts, c, ab, 1);
			pushed++;
		}
		else
		{
			qs_verse(sts, c, ab, 0);
			rot++;
		}
		n--;
	}
	qs_reverse_the_verse(sts[ab], c, rot, ab);
	return (pushed);
}

static void	qs_sort(t_stack ***sts, t_bench *c, int n, int ab)
{
	int	large;

	if (n <= 2)
	{
		qs_small(sts, c, n, ab);
		return ;   
	}
	large = qs_judgment(sts, c, n, ab);
	if (ab == 0)
		large = n - large;
	qs_sort(sts, c, large, 0);
	qs_sort(sts, c, n - large, 1);
}

void	qs_quick_sort(t_stack **a, t_stack **b, t_bench *c)
{
	t_stack	**sts[2];

	sts[0] = a;
	sts[1] = b;
	qs_sort(sts, c, st_stacksize(*a), 0);
}
