/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   utils_bonus.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/13 13:09:38 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/11/13 14:08:14 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_only_rrr(t_stack **a, t_stack **b)
{
	ft_r_rotate_a(a);
	ft_r_rotate_b(b);
	return ;
}

void	ft_only_rr(t_stack **a, t_stack **b)
{
	ft_rotate_a(a);
	ft_rotate_b(b);
	return ;
}

void	ft_only_ss(t_stack **a, t_stack **b)
{
	ft_swap_a(a);
	ft_swap_b(b);
	return ;
}
