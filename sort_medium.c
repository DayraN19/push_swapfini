/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgranier <bgranier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 15:54:28 by bgranier          #+#    #+#             */
/*   Updated: 2026/02/13 13:45:40 by bgranier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_medium(t_stack_node **a, t_stack_node **b, t_ctrl *n_op)
{
	int	size;

	size = ft_lstsize(*a);
	assign_index(*a);
	p_to_b(a, b, size, n_op);
	while (*b)
	{
		bring_max_to_top_b(b, n_op);
		pa(a, b, n_op);
	}
}

/* void	sort_medium(t_stack_node **a, t_stack_node **b, t_ctrl *c)
{
	int	size;
	int	chunk;

	if (!a || !*a)
		return ;
	size = stack_size(*a);
	if (size <= 5)
	{
		sort_simple(a, b, c);
		return ;
	}
	chunk = get_chunk_size(size);
	push_chunks(a, b, c, chunk);
	push_back(a, b, c);
	c->size_a = stack_size(*a);
	c->size_b = stack_size(*b);
} */
