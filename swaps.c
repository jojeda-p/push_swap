/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swaps.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 12:57:00 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:19:20 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_top_two(t_stack *s)
{
	void	*tmp;

	if (!s || s->size < 2)
		return ;
	tmp = s->top->content;
	s->top->content = s->top->next->content;
	s->top->next->content = tmp;
}

void	sa(t_stack *a)
{
	swap_top_two(a);
	ft_printf("sa\n");
}

void	sb(t_stack *b)
{
	swap_top_two(b);
	ft_printf("sb\n");
}

void	ss(t_stack *a, t_stack *b)
{
	swap_top_two(a);
	swap_top_two(b);
	ft_printf("ss\n");
}

void	pa(t_stack *a, t_stack *b)
{
	t_node	*n;

	if (!a || !b)
		return ;
	n = stack_pop_top(b);
	if (n)
		stack_push_top(a, n);
	ft_printf("pa\n");
}
