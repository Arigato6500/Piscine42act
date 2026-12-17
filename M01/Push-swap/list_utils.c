/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   list_utils.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/07 13:22:22 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/12/04 19:12:39 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*st_stack_new(int value, int i)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->index = i;
	new->next = NULL;
	return (new);
}

void	st_stackadd_back(t_stack **stck, t_stack *new)
{
	t_stack	*last;

	if (!stck || !new)
		return ;
	if (!*stck)
	{
		*stck = new;
		return ;
	}
	last = *stck;
	while (last->next)
		last = last->next;
	last->next = new;
}

void	st_stackclear(t_stack **stack)
{
	t_stack	*node;
	t_stack	*next;

	if (!stack || !*stack)
		return ;
	node = *stack;
	while (node != NULL)
	{
		next = node->next;
		free(node);
		node = next;
	}
	*stack = NULL;
}

int	st_stacksize(t_stack *stack)
{
	int	i;

	i = 0;
	while (stack != NULL)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

t_stack	*ft_max_range(t_stack *b, int range)
{
	t_stack	*max;
	int		i;

	max = b;
	i = 0;
	while (b && i < range)
	{
		if (b->index > max->index)
			max = b;
		b = b->next;
		i++;
	}
	return (max);
}
