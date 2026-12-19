/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:40:42 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/19 01:06:40 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <unistd.h>
# include <stdlib.h>

# define SUCCESS 1
# define FAILURE 0

typedef struct s_node
{
	int				content;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef enum e_strategy
{
	NO_STRATEGY = -1,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_config
{
	int			bench;
	t_strategy	strategy;
}	t_config;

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

typedef struct s_range
{
	int	start;
	int	end;
}	t_range;

size_t		ft_strlen(const char *s);
char		*ft_substr(char const *s, unsigned int start, size_t len);
int			ft_strcmp(const char *s1, const char *s2);
char		*ft_strcpy(char *dest, char *src);
void		ft_put_str(char *str);

t_node		*ft_lstnew(int content);
t_node		*ft_lstlast(t_node *lst);
void		ft_lstadd_back(t_node **lst, t_node *new);
void		ft_lstclear(t_node **lst);
int			ft_lstsize(t_node *lst);

char		**ft_split(char const *s, char c);
void		free_split(char **marray);
size_t		count_words(const char *str, char sep);

int			parse_number(const char *str, int *out);

int			parse_flags(int argc, char **str, t_config *flags);
int			is_flag(const char *str);

int			parse_tokens(int argc, char **argv, int **values, int *size);

int			has_duplicates(int *values, int size);
void		write_error(void);

int			build_list(t_node **stack, int *values, int size);

void		simple_sort(t_node **a, t_node **b, int size, t_bench *bench);
int			is_sorted(t_node *stack);
void		move_b_to_top(t_node **b, int position, int size, t_bench *bench);
void		move_a_to_top(t_node **a, int position, int size, t_bench *bench);
void		find_min_max(t_node *stack, int *min_pos, int *max_pos);

void		medium_sort(t_node **a, t_node **b, int size, t_bench *bench);

double		compute_disorder(t_node *stack);
t_strategy	choose_strategy(double disorder, int size);

void		complex_sort(t_node **a, t_node **b, int size, t_bench *bench);

void		bench_reset(t_bench *bench);
void		bench_print(double disorder, t_strategy strategy, t_bench bench,
				t_strategy used_strategy);
void		put_disorder(double disorder);
void		put_number(int n);

void		execute_strategy(t_config flags, t_node **a, t_node **b);

void		sa(t_node **a, t_bench *bench);
void		sb(t_node **b, t_bench *bench);
void		ss(t_node **a, t_node **b, t_bench *bench);
void		pa(t_node **a, t_node **b, t_bench *bench);
void		pb(t_node **a, t_node **b, t_bench *bench);
void		ra(t_node **a, t_bench *bench);
void		rb(t_node **b, t_bench *bench);
void		rr(t_node **a, t_node **b, t_bench *bench);
void		rra(t_node **a, t_bench *bench);
void		rrb(t_node **b, t_bench *bench);
void		rrr(t_node **a, t_node **b, t_bench *bench);
void		print_op(const char *op);

#endif
