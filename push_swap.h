/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ana-cmar <ana-cmar@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:40:42 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/12 17:27:48 by ana-cmar         ###   ########.fr       */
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

size_t	ft_strlen(const char *s);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		ft_strcmp(const char *s1, const char *s2);
char	*ft_strcpy(char *dest, char *src);

t_node	*ft_lstnew(int content);
t_node	*ft_lstlast(t_node *lst);
void	ft_lstadd_back(t_node **lst, t_node *new);
void	ft_lstclear(t_node **lst);
int		ft_lstsize(t_node *lst);

char	**ft_split(char const *s, char c);
void	free_split(char **marray);
size_t	count_words(const char *str, char sep);

int		parse_number(const char *str, int *out);

int		parse_flags(int argc, char **str, t_config *flags);
int		is_flag(const char *str);

int		parse_tokens(int argc, char **argv, int **values, int *size);

int		has_duplicates(int *values, int size);
void	write_error(void);

int		build_list(t_node **stack, int *values, int size);

void	simple_sort(t_node **a, t_node **b, int size);
void	move_b_to_top(t_node **b, int position, int size);
void	move_a_to_top(t_node **a, int position, int size);
void	find_min_max(t_node *stack, int *min_pos, int *max_pos);

void	medium_sort(t_node **a, t_node **b, int size);

double	compute_disorder(t_node *stack);
void	adaptive_sort(t_node **a, t_node **b, int size);

void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);
void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);
void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);
void	print_op(const char *op);

#endif
