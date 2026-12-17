/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssoriano <ssoriano@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 17:20:34 by jorgfer2          #+#    #+#             */
/*   Updated: 2026/11/26 17:59:55 by ssoriano         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_sort_trhee(t_stack **a, t_bench *bench)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->index;
	second = (*a)->next->index;
	third = (*a)->next->next->index;
	if (first > second && second < third && first < third)
		ft_sa(a, bench);
	else if (first > second && second > third)
	{
		ft_sa(a, bench);
		ft_rra(a, bench);
	}
	else if (first > second && second < third && first > third)
		ft_ra(a, bench);
	else if (first < second && second > third && first < third)
	{
		ft_sa(a, bench);
		ft_ra(a, bench);
	}
	else if (first < second && second > third && first > third)
		ft_rra(a, bench);
}

static void	ft_sort_four(t_stack **a, t_stack **b, t_bench *bench)
{
	while (*a != ft_min(*a))
		ft_ra(a, bench);
	ft_pb(a, b, bench);
	ft_sort_trhee(a, bench);
	ft_pa(a, b, bench);
}

static void	ft_sort_five(t_stack **a, t_stack **b, t_bench *bench)
{
	while (*a != ft_min(*a))
		ft_ra(a, bench);
	ft_pb(a, b, bench);
	while (*a != ft_min(*a))
		ft_ra(a, bench);
	ft_pb(a, b, bench);
	ft_sort_trhee(a, bench);
	ft_pa(a, b, bench);
	ft_pa(a, b, bench);
}

void	ft_sort_lessfive(t_stack **a, t_stack **b, t_bench *bench)
{
	int	size;

	size = st_stacksize(*a);
	if (size == 2)
		ft_sa(a, bench);
	if (size == 3)
		ft_sort_trhee(a, bench);
	if (size == 4)
		ft_sort_four(a, b, bench);
	if (size == 5)
		ft_sort_five(a, b, bench);
}
