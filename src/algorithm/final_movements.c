/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   final_movements.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 12:56:15 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/27 19:38:52 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <push_swap.h>

void	final_movements(t_list	**stack_a, t_list **stack_b)
{
	t_list	node;

	while (*stack_b != NULL)
	{
		costs(stack_a, stack_b);
		node = smallest_cost(*stack_b);
		if (node.cost_tot != 0)
		{
			rotate_both(&node, stack_a, stack_b);
			rotate_a(node.cost_a, stack_a);
			rotate_b(node.cost_b, stack_b);
		}
		pa(stack_a, stack_b);
	}
	sort_a(stack_a);
}

t_list	smallest_cost(t_list *stack_b)
{
	t_list	*aux;
	t_list	smallest;

	aux = stack_b;
	smallest = *stack_b;
	if (smallest.cost_tot < 0)
		smallest.cost_tot = smallest.cost_tot * -1;
	aux = aux->next;
	while (aux)
	{
		if (aux->cost_tot < 0)
			aux->cost_tot = aux->cost_tot * -1;
		if (aux->cost_tot < smallest.cost_tot)
			smallest = *aux;
		aux = aux->next;
	}
	return (smallest);
}

void	rotate_both(t_list *node, t_list **stack_a, t_list **stack_b)
{
	if (node->cost_a >= 0 && node->cost_b >= 0)
	{
		while (node->cost_a != 0 && node->cost_b != 0)
		{
			rr(stack_a, stack_b);
			node->cost_a--;
			node->cost_b--;
		}
	}
	else if (node->cost_a < 0 && node->cost_b < 0)
	{
		while (node->cost_a != 0 && node->cost_b != 0)
		{
			rrr(stack_a, stack_b);
			node->cost_a++;
			node->cost_b++;
		}
	}
	else
		return ;
}

void	rotate_a(int cost, t_list **stack_a)
{
	if (cost == 0)
		return ;
	while (cost > 0)
	{
		ra(stack_a);
		cost--;
	}
	while (cost < 0)
	{
		rra(stack_a);
		cost++;
	}
}

void	rotate_b(int cost, t_list	**stack_b)
{
	if (cost == 0)
		return ;
	while (cost > 0)
	{
		rb(stack_b);
		cost--;
	}
	while (cost < 0)
	{
		rrb(stack_b);
		cost++;
	}
}
