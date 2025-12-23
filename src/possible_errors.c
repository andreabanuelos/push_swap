/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   possible_errors.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 14:22:45 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/28 11:08:26 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_error(long *number_list, char **argv, int j)
{
	if (number_list)
		free(number_list);
	if (j == 0)
		free_split(argv);
	ft_printf("Error\n");
	exit (1);
}

void	check_space(char **argv, long *number_list, int k)
{
	int	i;
	int	j;

	i = k;
	j = 0;
	while (argv[i])
	{
		while (argv[i][j])
		{
			if (argv[i][j] == ' ' || (argv[i][j] <= 13 && argv[i][j] >= 9))
				print_error(number_list, argv, k);
			j++;
		}
		i++;
		j = 0;
	}
}

void	no_int(char **argv, long *number_list, int k)
{
	int	i;
	int	j;
	int	confirm;

	i = k;
	while (argv[i])
	{
		j = 0;
		while (argv[i][j])
		{
			if (j == 0 && (argv[i][j] == '+' || argv[i][j] == '-'))
			{
				j++;
				if (argv[i][j] == '\0')
					print_error(number_list, argv, k);
			}
			if (j != 0 && (argv[i][j] == '+' || argv[i][j] == '-'))
				print_error(number_list, argv, k);
			confirm = ft_isdigit((int)argv[i][j]);
			if (confirm == 0)
				print_error(number_list, argv, k);
			j++;
		}
		i++;
	}
}

void	repited_number(char **argv, long *number_list, int size, int k)
{
	int	i;
	int	j;

	i = 0;
	while (i < (size - 1))
	{
		j = i + 1;
		while (j < size)
		{
			if (number_list[i] == number_list[j])
				print_error(number_list, argv, k);
			j++;
		}
		i++;
	}
}

void	bigger_than_int(char **argv, long *number_list, int size, int k)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (number_list[i] > 2147483647 || number_list[i] < -2147483648)
			print_error(number_list, argv, k);
		i++;
	}
}
