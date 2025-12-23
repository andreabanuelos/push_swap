/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abanuelo <abanuelo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 15:44:16 by abanuelo          #+#    #+#             */
/*   Updated: 2025/10/28 08:57:27 by abanuelo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "libft/libft.h"
# include "printf/ft_printf.h"

long	*stacks(long *number_list, int argc,
			t_list **stack_a, t_list **stack_b);
long	*check_error(int i, int *argc, char **argv);
void	print_error(long *number_list, char **argv, int j);
void	check_space(char **argv, long *number_list, int k);
void	no_int(char **argv, long *number_list, int k);
void	repited_number(char **argv, long *number_list, int size, int k);
void	bigger_than_int(char **argv, long *number_list, int size, int k);
void	free_split(char **split);

int		check_int(char *s);

void	swap(t_list **stack);
void	sa(t_list **stack_a);
void	sb(t_list **stack_b);
void	ss(t_list **stack_a, t_list **stack_b);

void	pa(t_list **stack_a, t_list **stack_b);
void	pb(t_list **stack_a, t_list **stack_b);

void	rotate(t_list **stack);
void	ra(t_list **stack_a);
void	rb(t_list **stack_b);
void	rr(t_list **stack_a, t_list **stack_b);

void	reverse_rotate(t_list **stack);
void	rra(t_list **stack_a);
void	rrb(t_list **stack_b);
void	rrr(t_list **stack_a, t_list **stack_b);

void	sort_two(t_list **stack_a);
void	sort_three(t_list **stack_a);
void	cases_three(t_list *a, t_list *b, t_list *c, t_list **stack_a);
void	sort_four(t_list **stack_a, t_list **stack_b);
void	sort_five(t_list **stack_a, t_list **stack_b);

void	decide_rotation_four(t_list **stack_a, t_list *small);
void	decide_rotation_five(t_list **stack_a, t_list *small);

void	index_list(t_list **stack_a, long *number_list, int *aux);
void	sort(t_list **stack_a, t_list **stack_b, long *number_list);
void	free_exit(t_list **stack_a, t_list **stack_b, long *number_list);

void	list_to_array(t_list *new_stack, int **array);
void	init_aux(int **length, int **prev, int size);
void	search_lis(int *stack, int *length, int *prev, int size);
void	max_lis(int *length, int *max, int size);
int		lis(t_list **new_stack, t_list **stack_b, int *lis_len);
int		*get_lis(int *stack, int size, int *lis_size);
int		*make_lis(int *prev, int *stack, int *max);
//static int is_in_lis(int value, int *lis, int lis_len);

void	final_movements(t_list	**stack_a, t_list **stack_b);
t_list	smallest_cost(t_list *stack_b);
void	rotate_both(t_list *node, t_list **stack_a, t_list **stack_b);
void	rotate_a(int cost, t_list **stack_a);
void	rotate_b(int cost, t_list	**stack_b);
void	sort_a(t_list **stack_a);

void	costs(t_list **stack_a, t_list **stack_b);
int		calculate_index(t_list *a, int smallest, int content);
void	calculate_costb(t_list *stack_b);
void	calculate_costa(t_list *stack_b, int size);
void	calculate_costtot(t_list *stack_b);
int		compare(int a, int b, int flag);

t_list	*node_new_int(int value);
t_list	*index_stack(t_list **stack_a, int *aux);

long	*check_first_argument(char ***argv, int *i, int *j, int *argc);

int		is_sorted(t_list *stack);

#endif