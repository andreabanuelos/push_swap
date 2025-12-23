/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_cases.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 12:51:01 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/24 11:13:53 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_list **stack_a)
{
	t_list	*first;
	t_list	*second;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	first = *stack_a;
	second = first->next;
	if (*(int *)first->content > *(int *)second->content)
		sa(stack_a);
}

void	sort_three(t_list **stack_a)
{
	t_list	*a;
	t_list	*b;
	t_list	*c;

	if (is_sorted(*stack_a))
		return ;
	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	a = *stack_a;
	b = a->next;
	c = b->next;
	cases_three(a, b, c, stack_a);
}

void	cases_three(t_list *a, t_list *b, t_list *c, t_list **stack_a)
{
	if (*(int *)a->content < *(int *)b->content
		&& *(int *)b->content > *(int *)c->content)
	{
		if (*(int *)a->content > *(int *)c->content)
			rra(stack_a);
		else
		{
			rra(stack_a);
			sa(stack_a);
		}
	}
	if (*(int *)a->content > *(int *)b->content
		&& *(int *)b->content < *(int *)c->content)
	{
		if (*(int *)a->content > *(int *)c->content)
			ra(stack_a);
		else
			sa(stack_a);
	}
	if (*(int *)a->content > *(int *)b->content
		&& *(int *)b->content > *(int *)c->content)
	{
		sa(stack_a);
		rra(stack_a);
	}
}

void	sort_four(t_list **stack_a, t_list **stack_b)
{
	t_list	*i;
	t_list	*small;

	if (is_sorted(*stack_a))
		return ;
	i = *stack_a;
	small = i;
	while (i)
	{
		if (*(int *)i->content < *(int *)small->content)
			small = i;
		i = i->next;
	}
	decide_rotation_four(stack_a, small);
	pb(stack_a, stack_b);
	sort_three(stack_a);
	pa(stack_a, stack_b);
}

void	sort_five(t_list **stack_a, t_list **stack_b)
{
	t_list	*i;
	t_list	*small;

	if (is_sorted(*stack_a))
		return ;
	i = *stack_a;
	small = i;
	while (i)
	{
		if (*(int *)i->content < *(int *)small->content)
			small = i;
		i = i->next;
	}
	decide_rotation_five(stack_a, small);
	if (is_sorted(*stack_a))
		return ;
	pb(stack_a, stack_b);
	sort_four(stack_a, stack_b);
	pa(stack_a, stack_b);
}
