/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   papers_please.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssoriano <ssoriano@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 13:57:12 by jorgfer2          #+#    #+#             */
/*   Updated: 2026/12/04 19:27:26 by ssoriano         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*pp_chek_values(t_stack **a)
{
	t_stack	*i;
	t_stack	*j;

	i = *a;
	while (i != NULL)
	{
		j = i->next;
		while (j != NULL)
		{
			if (j->value == i->value)
			{
				write(2, "Error\n", 6);
				st_stackclear(a);
				return (NULL);
			}
			j = j->next;
		}
		i = i->next;
	}
	return (*a);
}

static int	pp_are_onlyint(char *brute)
{
	int		i;
	long	num;

	if (!brute || !brute[0])
		return (0);
	num = ft_atol(brute);
	if (num > 2147483647 || num < -2147483648)
		return (0);
	i = 0;
	if (brute[i] == '-')
		i++;
	if (!brute[i])
		return (0);
	while (brute[i])
	{
		if (brute[i] == ' ' && brute[i + 1])
			return (2);
		if (!ft_isdigit(brute[i]))
			return (0);
		i++;
	}
	return (1);
}

static void	pp_strat(char **v, int *i, int argc, t_config *c)
{
	if (*i >= argc)
		return (c->bench_mode = -1, (void)NULL);
	if (pp_are_onlyint(v[*i]) || (c->bench_mode && c->strategy))
		return ;
	if (!c->bench_mode && !ft_strncmp(v[*i], "--bench", ft_strlen("--bench")))
		c->bench_mode = 1;
	else if (!c->strategy
		&& !ft_strncmp(v[*i], "--adaptive", ft_strlen("--adaptive")))
		c->strategy = 1;
	else if (!c->strategy
		&& !ft_strncmp(v[*i], "--simple", ft_strlen("--simple")))
		c->strategy = 2;
	else if (!c->strategy
		&& !ft_strncmp(v[*i], "--medium", ft_strlen("--medium")))
		c->strategy = 3;
	else if (!c->strategy
		&& !ft_strncmp(v[*i], "--complex", ft_strlen("--complex")))
		c->strategy = 4;
	else
		return ;
	if (!pp_are_onlyint(v[*i]))
	{
		(*i)++;
		pp_strat(v, i, argc, c);
	}
	return ;
}

static char	*pp_addsplited_nums(t_stack **a, char *brute)
{
	t_stack	*new_content;
	char	**net;
	int		i;

	net = ft_split(brute, ' ');
	i = 0;
	if (!net)
		return (NULL);
	new_content = NULL;
	while (net[i] != NULL)
	{
		if (pp_are_onlyint(net[i]) == 1)
			new_content = st_stack_new(ft_atol(net[i]), 0);
		else
			return (NULL);
		st_stackadd_back(a, new_content);
		i++;
	}
	return (ft_free_matrix(net, i));
}

t_stack	*pp_validation(int argc, char **brute, t_config *c)
{
	t_stack	*a;
	t_stack	*new_content;
	int		i;

	i = 1;
	pp_strat(brute, &i, argc, c);
	ft_printf("\n%d. %s\n", i, brute[i]);
	if (c->strategy < 0)
		return (NULL);
	a = NULL;
	while (i < argc)
	{
		if (pp_are_onlyint(brute[i]) == 1)
			new_content = st_stack_new(ft_atoi(brute[i]), i);
		if (pp_are_onlyint(brute[i]) == 2)
		{
			if (!pp_addsplited_nums(&a, brute[i]))
				return (write(2, "Error\n", 6), a = NULL, NULL);
		}
		else if (pp_are_onlyint(brute[i]) == 0)
			return (write(2, "Error\n", 6), a = NULL, NULL);
		else
			st_stackadd_back(&a, new_content);
		i++;
	}
	return (pp_chek_values(&a));
}
