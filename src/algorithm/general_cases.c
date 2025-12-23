/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   general_cases.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 12:51:14 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/27 17:54:14 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

void	free_exit(t_list **stack_a, t_list **stack_b, long *number_list)
{
	ft_lstclear(stack_a, free);
	ft_lstclear(stack_b, free);
	free (number_list);
	exit (1);
}

void	sort(t_list **stack_a, t_list **stack_b, long *number_list)
{
	int		*aux;
	int		lis_len;

	if (is_sorted(*stack_a))
		free_exit(stack_a, stack_b, number_list);
	aux = malloc(sizeof(int) * ft_lstsize(*stack_a));
	if (!aux)
		free_exit(stack_a, stack_b, number_list);
	index_list(stack_a, number_list, aux);
	index_stack(stack_a, aux);
	free (aux);
	if (lis(stack_a, stack_b, &lis_len))
		return ;
	final_movements(stack_a, stack_b);
}

void	index_list(t_list **stack_a, long *number_list, int *aux)
{
	int		i;
	int		j;
	long	small;
	int		position;

	j = 0;
	while (j < ft_lstsize(*stack_a))
	{
		i = 0;
		small = 2147483648;
		position = -1;
		while (i < ft_lstsize(*stack_a))
		{
			if (number_list[i] < small && number_list[i] != 2147483649)
			{
				small = number_list[i];
				position = i;
			}
			i++;
		}
		number_list[position] = 2147483649;
		aux[j] = small;
		j++;
	}
}

t_list	*index_stack(t_list **stack_a, int *aux)
{
	t_list	*tmp;
	int		j;
	int		size;

	size = ft_lstsize(*stack_a);
	tmp = *stack_a;
	while (tmp)
	{
		j = 0;
		while (j < size)
		{
			if (*(int *)tmp->content == aux[j])
			{
				*(int *)tmp->content = j;
				break ;
			}
			j++;
		}
		tmp = tmp->next;
	}
	return (*stack_a);
}
