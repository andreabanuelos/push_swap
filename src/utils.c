/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 11:22:12 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/28 09:16:09 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	*check_first_argument(char ***argv, int *i, int *j, int *argc)
{
	long	*number_list;
	char	**splited;
	int		len;
	int		out;

	*i = 0;
	*j = 0;
	len = 0;
	splited = *argv;
	splited = ft_split(splited[1], ' ');
	if (!splited)
		return (NULL);
	while (splited[len])
		len++;
	if (len == 1)
	{
		out = check_int(splited[0]);
		free_split(splited);
		exit(out);
	}
	number_list = malloc(sizeof(long) * len);
	*argv = splited;
	*argc = len;
	return (number_list);
}

t_list	*node_new_int(int value)
{
	int		*p;
	t_list	*node;

	p = malloc(sizeof(int));
	if (!p)
		return (NULL);
	*p = value;
	node = ft_lstnew(p);
	node->cost_a = 0;
	node->cost_b = 0;
	node->cost_tot = 0;
	node->index = 0;
	if (!node)
	{
		free(p);
		return (NULL);
	}
	return (node);
}

void	decide_rotation_four(t_list **stack_a, t_list *small)
{
	int		i;
	t_list	*j;

	i = 0;
	j = *stack_a;
	while (j && j != small)
	{
		i++;
		j = j->next;
	}
	if (i == 1)
		ra(stack_a);
	else if (i == 2)
	{
		rra(stack_a);
		rra(stack_a);
	}
	else if (i == 3)
		rra(stack_a);
}

void	decide_rotation_five(t_list **stack_a, t_list *small)
{
	int		i;
	t_list	*j;

	i = 0;
	j = *stack_a;
	while (j && j != small)
	{
		i++;
		j = j->next;
	}
	if (i == 1)
		ra(stack_a);
	else if (i == 2)
	{
		ra(stack_a);
		ra(stack_a);
	}
	else if (i == 3)
	{
		rra(stack_a);
		rra(stack_a);
	}
	else if (i == 4)
		rra(stack_a);
}

int	is_sorted(t_list *stack)
{
	while (stack && stack->next)
	{
		if (*(int *)stack->content > *(int *)stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}
