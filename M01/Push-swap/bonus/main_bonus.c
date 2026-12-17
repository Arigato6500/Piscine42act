/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main_bonus.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/13 12:52:23 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/11/20 17:15:42 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_moves(char *move, t_stack **a, t_stack **b)
{
	if (!ft_strncmp(move, "sa\n", 4))
		ft_swap_a(a);
	else if (!ft_strncmp(move, "sb\n", 4))
		ft_swap_b(b);
	else if (!ft_strncmp(move, "ss\n", 4))
		ft_only_ss(a, b);
	else if (!ft_strncmp(move, "pa\n", 4))
		ft_push_a(a, b);
	else if (!ft_strncmp(move, "pb\n", 4))
		ft_push_b(a, b);
	else if (!ft_strncmp(move, "ra\n", 4))
		ft_rotate_a(a);
	else if (!ft_strncmp(move, "rb\n", 4))
		ft_rotate_b(b);
	else if (!ft_strncmp(move, "rr\n", 4))
		ft_only_rr(a, b);
	else if (!ft_strncmp(move, "rra\n", 5))
		ft_r_rotate_a(a);
	else if (!ft_strncmp(move, "rrb\n", 5))
		ft_r_rotate_b(b);
	else if (!ft_strncmp(move, "rrr\n", 5))
		ft_only_rrr(a, b);
	else
		return (0);
	return (1);
}

static void	ft_error(t_stack *a, t_stack *b, char *move)
{
	write(2, "Error\n", 6);
	free(move);
	st_stackclear(&a);
	st_stackclear(&b);
	return ;
}

static void	ft_order(t_stack *a, t_stack *b)
{
	if (b)
	{
		ft_printf("KO\n");
		return ;
	}
	while (a && a->next)
	{
		if (a->value > a->next->value)
		{
			ft_printf("KO\n");
			return ;
		}
		a = a->next;
	}
	ft_printf("OK\n");
	return ;
}

int	main(int argc, char **argv)
{
	t_stack		*a_stack;
	t_stack		*b_stack;
	char		*move;
	t_config	c;

	c.strategy = 0;
	b_stack = NULL;
	a_stack = pp_validation(argc, argv, &c);
	if (!a_stack)
		return (1);
	move = get_next_line(0);
	while (move)
	{
		if (!ft_moves(move, &a_stack, &b_stack))
		{
			ft_error(a_stack, b_stack, move);
			return (1);
		}
		free(move);
		move = get_next_line(0);
	}
	ft_order(a_stack, b_stack);
	st_stackclear(&a_stack);
	st_stackclear(&b_stack);
	return (0);
}
