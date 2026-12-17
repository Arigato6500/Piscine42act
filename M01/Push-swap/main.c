/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/27 21:44:44 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/12/02 20:29:14 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

char	*ft_free_matrix(char **matrix, int max)
{
	int	i;

	i = max;
	while (i > 0)
	{
		i--;
		free(matrix[i]);
	}
	free(matrix);
	return ("Done!");
}

void	ft_index(t_stack *a)
{
	t_stack	*i;
	t_stack	*j;
	int		index;

	if (!a)
		return ;
	i = a;
	while (i)
	{
		index = 0;
		j = a;
		while (j)
		{
			if (i->value > j->value)
				index++;
			j = j->next;
		}
		i->index = index;
		i = i->next;
	}
	return ;
}

static void	ft_select(t_config *config, t_stack **a, t_stack **b)
{
	int	*nums;

	nums = ft_calloc(5, sizeof(int));
	if (!nums)
		return ;
	if (config->strategy <= 1)
	{
		if (config->disorder < 0.2)
			ft_selection_sort(a, b, config->bench);
		else if (config->disorder < 0.5)
			ft_chunk_sort(a, b, config->bench);
		else
			qs_quick_sort(a, b, config->bench);
	}
	else if (config->strategy == 2)
		ft_selection_sort(a, b, config->bench);
	else if (config->strategy == 3)
		ft_chunk_sort(a, b, config->bench);
	else if (config->strategy == 4)
		qs_quick_sort(a, b, config->bench);
	free(nums);
	return ;
}

static void	ft_init_all(t_config *config, t_stack **b_stack)
{
	config->bench->sa = 0;
	config->bench->sb = 0;
	config->bench->ss = 0;
	config->bench->pa = 0;
	config->bench->pb = 0;
	config->bench->ra = 0;
	config->bench->rb = 0;
	config->bench->rr = 0;
	config->bench->rra = 0;
	config->bench->rrb = 0;
	config->bench->rrr = 0;
	config->bench->total = 0;
	config->strategy = 0;
	*b_stack = NULL;
}

int	main(int argc, char **argv)
{
	t_stack		*a_stack;
	t_stack		*b_stack;
	t_config	config;
	t_bench		bench;

	config.bench = &bench;
	ft_init_all(&config, &b_stack);
	a_stack = pp_validation(argc, argv, &config);
	if (config.strategy < 0 || a_stack == NULL)
		return (0);
	ft_index(a_stack);
	config.disorder = ft_disorder_index(a_stack);
	if (config.disorder != 0.00)
		ft_select(&config, &a_stack, &b_stack);
	ft_bench(&config);
	st_stackclear(&a_stack);
	st_stackclear(&b_stack);
	return (0);
}
