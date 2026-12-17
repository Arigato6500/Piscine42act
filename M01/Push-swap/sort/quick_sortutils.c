/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   quick_sortutils.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/21 17:16:54 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/12/02 20:13:31 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	qs_middle(t_stack *st, int n)
{
	long long	sum;
	int			i;

	sum = 0;
	i = 0;
	while (i < n)
	{
		sum += st->index;
		st = st->next;
		i++;
	}
	return (sum / n);
}

void	qs_small(t_stack ***sts, t_bench *c, int n, int ab)
{
	t_stack	*st;

	st = *sts[ab];
	if (ab == 0)
	{
		if (n == 2 && st->index > st->next->index)
			ft_sa(sts[0], c);
		return ;
	}
	if (n == 2 && st->index < st->next->index)
		ft_sb(sts[1], c);
	while (n > 0)
	{
		ft_pa(sts[0], sts[1], c);
		n--;
	}
}
