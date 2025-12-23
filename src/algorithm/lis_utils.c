/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lis_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 11:17:06 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/24 11:17:39 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	list_to_array(t_list *new_stack, int **array)
{
	int	len;
	int	i;

	i = 0;
	len = ft_lstsize(new_stack);
	*array = malloc(sizeof(int) * len);
	if (!*array)
		return ;
	while (new_stack)
	{
		(*array)[i] = *(int *)new_stack->content;
		new_stack = new_stack->next;
		i++;
	}
}

void	init_aux(int **length, int **prev, int size)
{
	int	i;

	*length = malloc(size * sizeof(int));
	*prev = malloc(size * sizeof(int));
	if (!*length || !*prev)
		return ;
	i = 0;
	while (i < size)
	{
		(*length)[i] = 1;
		(*prev)[i] = -1;
		i++;
	}
}

void	search_lis(int *stack, int *length, int *prev, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < i)
		{
			if (stack[j] < stack[i] && length[j] + 1 > length[i])
			{
				length[i] = length[j] + 1;
				prev[i] = j;
			}
			j++;
		}
		i++;
	}
}

void	max_lis(int *length, int *max, int size)
{
	int	i;

	i = 0;
	max[0] = 0;
	max[1] = 0;
	while (i < size)
	{
		if (max[0] < length[i])
		{
			max[0] = length[i];
			max[1] = i;
		}
		i++;
	}
}
