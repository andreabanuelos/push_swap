/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lis.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 19:41:23 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/25 13:18:44 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*make_lis(int *prev, int *stack, int *max)
{
	int	*lis;
	int	i;
	int	j;

	lis = malloc(max[0] * sizeof(int));
	if (!lis)
		return (NULL);
	i = max[1];
	j = max[0] - 1;
	while (i >= 0)
	{
		lis[j--] = stack[i];
		i = prev[i];
		if (i == -1)
			break ;
	}
	return (lis);
}

int	*get_lis(int *stack, int size, int *lis_size)
{
	int	max[2];
	int	*lis;
	int	*length;
	int	*prev;

	init_aux(&length, &prev, size);
	if (!length || !prev)
		return (NULL);
	search_lis(stack, length, prev, size);
	max_lis(length, max, size);
	*lis_size = max[0];
	lis = make_lis(prev, stack, max);
	free (prev);
	free (length);
	return (lis);
}

static int	is_in_lis(int value, int *lis, int lis_len)
{
	int	i;

	i = 0;
	while (i < lis_len)
	{
		if (lis[i] == value)
			return (1);
		i++;
	}
	return (0);
}

int	lis(t_list **new_stack, t_list **stack_b, int *lis_len)
{
	int	*lis;
	int	*arr;
	int	value;
	int	size;
	int	i;

	size = ft_lstsize(*new_stack);
	list_to_array(*new_stack, &arr);
	lis = get_lis(arr, size, lis_len);
	free(arr);
	if (!lis)
		return (1);
	i = 0;
	while (i < size)
	{
		value = *(int *)(*new_stack)->content;
		if (!is_in_lis(value, lis, *lis_len))
			pb(new_stack, stack_b);
		else
			ra(new_stack);
		i++;
	}
	free (lis);
	return (0);
}
