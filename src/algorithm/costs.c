/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   costs.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 17:18:26 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/27 19:39:42 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

void	costs(t_list **stack_a, t_list **stack_b)
{
	t_list	*aux;
	t_list	*aux_a;
	int		small;

	aux_a = *stack_a;
	small = *(int *)aux_a->content;
	aux_a = aux_a->next;
	while (aux_a)
	{
		if (*(int *)aux_a->content < small)
			small = *(int *)aux_a->content;
		aux_a = aux_a->next;
	}
	aux = *stack_b;
	while (aux != NULL)
	{
		aux->index = calculate_index(*stack_a, small, *(int *)aux->content);
		aux = aux->next;
	}
	calculate_costb(*stack_b);
	calculate_costa(*stack_b, ft_lstsize(*stack_a));
	calculate_costtot(*stack_b);
}

void	calculate_costtot(t_list *stack_b)
{
	while (stack_b)
	{
		if (stack_b->cost_a >= 0 && stack_b->cost_b >= 0)
			stack_b->cost_tot = compare(stack_b->cost_a, stack_b->cost_b, 0);
		if (stack_b->cost_a < 0 && stack_b->cost_b < 0)
			stack_b->cost_tot = compare(stack_b->cost_a, stack_b->cost_b, 1);
		if ((stack_b->cost_a >= 0 && stack_b->cost_b < 0)
			|| (stack_b->cost_a < 0 && stack_b->cost_b >= 0))
		{
			if (stack_b->cost_a >= 0)
				stack_b->cost_tot = stack_b->cost_a + stack_b->cost_b * -1;
			else
				stack_b->cost_tot = stack_b->cost_b + stack_b->cost_a * -1;
		}
		stack_b = stack_b->next;
	}
}

int	compare(int a, int b, int flag)
{
	if (flag)
	{
		if (a < b)
			return (a);
		else
			return (b);
	}
	else
	{
		if (a > b)
			return (a);
		else
			return (b);
	}
}

void	calculate_costa(t_list *stack_b, int s)
{
	int	i;
	int	odd;

	if (s % 2 == 0)
		odd = 1;
	else
		odd = 0;
	i = 0;
	while (stack_b)
	{
		if (stack_b->index <= s / 2)
			stack_b->cost_a = stack_b->index;
		else if (stack_b->index > s / 2 && odd)
			stack_b->cost_a = (s / 2 - (stack_b->index - s / 2)) * -1;
		else
		{
			stack_b->cost_a = (s / 2) - (stack_b->index - (s / 2) - 1);
			stack_b->cost_a = -stack_b->cost_a;
		}
		stack_b = stack_b->next;
	}
}

void	calculate_costb(t_list *stack_b)
{
	int	size;
	int	i;

	size = ft_lstsize(stack_b);
	i = 0;
	while (i < size / 2)
	{
		stack_b->cost_b = i;
		stack_b = stack_b->next;
		i++;
	}
	if (size % 2 != 0)
	{
		stack_b->cost_b = i;
		stack_b = stack_b->next;
	}
	while (i > 0)
	{
		stack_b->cost_b = i * -1;
		stack_b = stack_b->next;
		i--;
	}
}
