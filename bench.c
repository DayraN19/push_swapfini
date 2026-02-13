/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bastiangranier <bastiangranier@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 13:02:27 by bgranier          #+#    #+#             */
/*   Updated: 2026/02/13 16:53:09 by bastiangran      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* void	print_bench(t_ctrl *c)
{
	ft_printf("\n========== BENCH ==========\n");
	ft_printf("Operations executed: %d\n", c->count_op);
	ft_printf("RA operations: %d\n", c->count_ra);
	ft_printf("RB operations: %d\n", c->count_rb);
	ft_printf("RR operations: %d\n", c->count_rr);
	ft_printf("RRA operations: %d\n", c->count_rra);
	ft_printf("RRB operations: %d\n", c->count_rrb);
	ft_printf("RRR operations: %d\n", c->count_rrr);
	ft_printf("PA operations: %d\n", c->count_pa);
	ft_printf("PB operations: %d\n", c->count_pb);
	ft_printf("SA operations: %d\n", c->count_sa);
	ft_printf("SB operations: %d\n", c->count_sb);
	ft_printf("SS operations: %d\n", c->count_ss);
	ft_printf("Stack A size: %d\n", c->size_a);
	print_disorder_point(c->count_disorder);
	if (c->strategy != STRAT_ADAPTIVE)
		ft_printf("Strategy used: %s |",
			strategy_name(c->executed_strategy));
	else if (c->strategy == STRAT_ADAPTIVE)
		ft_printf("Strategy used: ADAPTIVE |");
	ft_printf(" %s\n", strategy_complexity(c->executed_strategy));
} */

void	print_bench(t_ctrl *c)
{
	print_disorder_point(c->count_disorder);
	if (c->strategy != STRAT_ADAPTIVE)
		ft_printf("[bench] Strategy: %s |",
			strategy_name(c->executed_strategy));
	else if (c->strategy == STRAT_ADAPTIVE)
		ft_printf("[bench] Strategy: ADAPTIVE |");
	ft_printf(" %s\n", strategy_complexity(c->executed_strategy));
	ft_printf("[bench] total_ops: %d\n", c->count_op);
	ft_printf("[bench] sa: %d, sb: %d, ss: %d, pa: %d, pb: %d\n",
		c->count_sa, c->count_sb, c->count_ss, c->count_pa, c->count_pb);
	ft_printf("[bench] ra: %d, rb: %d, rr: %d, rra: %d, rrb: %d, rrr: %d\n",
		c->count_ra, c->count_rb, c->count_rr, c->count_rra,
		c->count_rrb, c->count_rrr);
}