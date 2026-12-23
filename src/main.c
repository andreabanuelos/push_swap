/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 11:21:32 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/28 09:15:41 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	*check_error(int i, int *argc, char **argv)
{
	int		j;
	long	*number_list;

	j = 1;
	if (*argc == 2)
		number_list = check_first_argument(&argv, &i, &j, argc);
	else
		number_list = malloc(sizeof(long) * (*argc - 1));
	if (!number_list)
		exit(1);
	check_space(argv, number_list, j);
	no_int(argv, number_list, j);
	while (i < *argc)
	{
		number_list[i - j] = ft_atoi(argv[i]);
		i++;
	}
	repited_number(argv, number_list, (*argc - j), j);
	bigger_than_int(argv, number_list, (*argc - j), j);
	if (j == 1)
		i--;
	*argc = i;
	if (j == 0)
		free_split(argv);
	return (number_list);
}

long	*stacks(long *number_list, int argc, t_list **stack_a, t_list **stack_b)
{
	t_list	*node;
	int		i;
	int		value;

	*stack_a = NULL;
	*stack_b = NULL;
	i = 0;
	while (i < argc)
	{
		value = (int)number_list[i];
		node = node_new_int(value);
		if (!node)
		{
			ft_lstclear(stack_a, free);
			return (NULL);
		}
		ft_lstadd_back(stack_a, node);
		i++;
	}
	return (number_list);
}

int	main(int argc, char **argv)
{
	t_list	*stack_a;
	t_list	*stack_b;
	int		num_count;
	long	*number_list;

	if (argc == 1)
		return (0);
	number_list = check_error(1, &argc, argv);
	number_list = stacks(number_list, argc, &stack_a, &stack_b);
	num_count = argc;
	if (num_count == 2)
		sort_two(&stack_a);
	else if (num_count == 3)
		sort_three(&stack_a);
	else if (num_count == 4)
		sort_four(&stack_a, &stack_b);
	else if (num_count == 5)
		sort_five(&stack_a, &stack_b);
	else
		sort(&stack_a, &stack_b, number_list);
	ft_lstclear(&stack_a, free);
	ft_lstclear(&stack_b, free);
	free(number_list);
	return (0);
}
