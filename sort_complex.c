/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgranier <bgranier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 13:22:57 by bgranier          #+#    #+#             */
/*   Updated: 2026/02/13 13:43:00 by bgranier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_bits(t_stack_node **stack)
{
	t_stack_node	*head;
	int				max_bits;
	int				max;

	head = *stack;
	max = head->index;
	max_bits = 0;
	while (head)
	{
		if (head->index > max)
			max = head->index;
		head = head->next;
	}
	while ((max >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

int	is_sorted(t_stack_node **stack)
{
	t_stack_node	*current;

	if (!stack || !*stack)
		return (1);
	current = *stack;
	while (current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}

void	index_stack(t_stack_node **stack)
{
	t_stack_node	*current;
	t_stack_node	*compare;
	int				index;

	current = *stack;
	while (current)
	{
		index = 0;
		compare = *stack;
		while (compare)
		{
			if (current->value > compare->value)
				index++;
			compare = compare->next;
		}
		current->index = index;
		current = current->next;
	}
}

void	sort_complex(t_stack_node **a, t_stack_node **b, t_ctrl *n_op)
{
	int	i;
	int	j;
	int	size;
	int	max;

	if (is_sorted(a))
		return ;
	index_stack(a);
	size = ft_lstsize(*a);
	max = get_max_bits(a);
	i = 0;
	while (i < max)
	{
		j = 0;
		while (j++ < size)
		{
			if ((((*a)->index >> i) & 1) == 1)
				ra(a, n_op);
			else
				pb(a, b, n_op);
		}
		while (ft_lstsize(*b))
			pa(a, b, n_op);
		i++;
	}
}

/* void	sort_complex(t_stack_node **a, t_stack_node **b, t_ctrl *n_op)
{
	t_stack_node	*head_a;
	int				current_number;
	int				current_bit;
	int				stack_size;
	int				max_bits;

	if (is_sorted(a))
		return ;
	index_stack(a);
	current_bit = 0;
	head_a = *a;
	stack_size = ft_lstsize(*a);
	max_bits = get_max_bits(a);
	while (current_bit < max_bits)
	{
		current_number = 0;
		while (current_number++ < stack_size)
		{
			head_a = *a;
			if (((head_a->index >> current_bit) & 1) == 1)
				ra(a, n_op);
			else
				pb(a, b, n_op);
		}
		while (ft_lstsize(*b) != 0)
			pa(a, b, n_op);
		current_bit++;
	}
} */
