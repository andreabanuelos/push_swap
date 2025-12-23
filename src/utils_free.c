/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 11:02:46 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/28 09:04:05 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **split)
{
	int	i;

	i = 0;
	if (!split)
		return ;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

void	sort_a(t_list **stack_a)
{
	while (*(int *)(*stack_a)->content != 0)
		ra(stack_a);
}

int	calculate_index(t_list *a, int smallest, int content)
{
	t_list	*current;
	int		i;

	i = 0;
	current = a;
	while (current && current->next)
	{
		if (content > *(int *)current->content
			&& content < *(int *)current->next->content)
			return (i + 1);
		i++;
		current = current->next;
	}
	if (content > *(int *)current->content && content < *(int *)a->content)
		return (0);
	current = a;
	i = 0;
	while (current && *(int *)current->content != smallest)
	{
		i++;
		current = current->next;
	}
	return (i);
}

int	check_int(char *s)
{
	int	i;

	i = 0;
	while (s[i] == ' ' || (s[i] >= 9 && s[i] <= 13))
		i++;
	while (s[i] != '\0')
	{
		if (i == 0 && (s[i] == '+' || s[i] == '-'))
		{
			i++;
			if (s[i] == '\0')
				return (ft_printf("Error\n"));
		}
		if (i != 0 && (s[i] == '+' || s[i] == '-'))
			return (ft_printf("Error\n"));
		if (!ft_isdigit((int)s[i]))
			return (ft_printf("Error\n"));
		i++;
	}
	return (0);
}
