/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/26 15:33:19 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/12/04 19:46:00 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "libft/libft.h"

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef struct s_bench
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_bench;

typedef struct s_config
{
	int		strategy;
	int		bench_mode;
	double	disorder;
	t_bench	*bench;
}	t_config;

t_stack	*pp_validation(int argc, char **brute, t_config *c);
t_stack	*st_stack_new(int value, int i);
void	st_stackadd_back(t_stack **stck, t_stack *new);
void	st_stackclear(t_stack **stack);
void	ft_bench(t_config *config);
char	*ft_free_matrix(char **matrix, int max);
int		st_stacksize(t_stack *stack);

void	ft_swap_a(t_stack **a);
void	ft_swap_b(t_stack **b);
void	ft_ss(t_stack **a, t_stack **b, t_bench *bench);
void	ft_sa(t_stack **a, t_bench *bench);
void	ft_sb(t_stack **b, t_bench *bench);

void	ft_push_a(t_stack **a, t_stack **b);
void	ft_push_b(t_stack **a, t_stack **b);
void	ft_pa(t_stack **a, t_stack **b, t_bench *bench);
void	ft_pb(t_stack **a, t_stack **b, t_bench *bench);

void	ft_rotate_a(t_stack **a);
void	ft_rotate_b(t_stack **b);
void	ft_ra(t_stack **a, t_bench *bench);
void	ft_rb(t_stack **b, t_bench *bench);
void	ft_rr(t_stack **a, t_stack **b, t_bench *bench);

void	ft_r_rotate_a(t_stack **a);
void	ft_r_rotate_b(t_stack **b);
void	ft_rra(t_stack **a, t_bench *bench);
void	ft_rrb(t_stack **b, t_bench *bench);
void	ft_rrr(t_stack **a, t_stack **b, t_bench *bench);

double	ft_disorder_index(t_stack *a);
void	ft_selection_sort(t_stack **a, t_stack **b, t_bench *bench);
void	ft_selection_chunk(t_stack **a, t_stack **b, t_bench *bench);
void	ft_chunk_sort(t_stack **a, t_stack **b, t_bench *bench);
t_stack	*ft_min(t_stack *a);
t_stack	*ft_max_range(t_stack *b, int range);
int		ft_sqrt(int nb);
int		ft_in_chunk(int low, int high, int index);
void	ft_sort_lessfive(t_stack **a, t_stack **b, t_bench *bench);

void	qs_small(t_stack ***sts, t_bench *c, int n, int ab);
double	qs_di_range(t_stack *a, int *nums, int i, int o);
void	qs_quick_sort(t_stack **a, t_stack **b, t_bench *c);
int		qs_elections(t_stack ***s, int *nums, t_bench *c, int o);
int		qs_middle(t_stack *st, int n);
int		ft_position(t_stack *b, t_stack *node);
void	ft_back_chunks(t_stack **a, t_stack **b, t_bench *bench, int size);
void	ft_sort_a_chunk(t_stack **a, t_stack **b, t_bench *bench, int range);

#endif
