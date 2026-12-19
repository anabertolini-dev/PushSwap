/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   update_args.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: andrefe2 <andrefe2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:07:28 by andrefe2          #+#    #+#             */
/*   Updated: 2026/12/03 15:48:17 by andrefe2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

ps_list	*update_args(int argc, char **argv)
{
	char	*str;
	char	**args;
	int		i;
	ps_list *new_list;
	ps_list *new_node;

	i = 0;
	new_list = NULL;
	str = join_args(argc,argv);
	args = ft_split(str, ' ');
	while(args[i] != '\0')
	{
		new_node = ft_lstnew(ft_atoi(args[i]));
		if (check_duplicate(new_node, new_node->content))
			return (NULL);
		if (i == 0)
			ft_lst_add_front(&new_list, new_node);
		else
			ft_lstadd_back(&new_list, new_node);
		i++;
	}
	return (new_list);
}
int	check_duplicate(ps_list *lst, int value)
{
	while (lst != NULL)
	{
		if ((int)lst->content == value)
			return (1);
		lst = lst->next;
	}
	return (0);
}


ps_list	*ft_lstnew(int content)
{
	ps_list	*node;

	node = malloc(sizeof (ps_list));
	if (node == NULL)
		return (NULL);
	node->content = content;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	ft_lstadd_back(ps_list **lst, ps_list *new)
{
	ps_list	*last;

	if (lst == NULL || new == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
	new->prev = last;
}

void	ft_lstadd_front(ps_list **lst, ps_list *new)
{
	if (lst != NULL && new != NULL)
	{
		new->next = *lst;
		*lst = new;
	}
}
