/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_swaps.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 13:35:35 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:18:42 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// simplificacion para ra  y rb
static void	rotate_stack(t_stack *s)
{
	t_node	*n;

	if (!s || s->size < 2)
		return ;
	n = stack_pop_top(s);
	if (n)
		stack_push_bottom(s, n);
}

void	ra(t_stack *a)
{
	rotate_stack(a);
	ft_printf("ra\n");
}

void	rb(t_stack *b)
{
	rotate_stack(b);
	ft_printf("rb\n");
}

// Doble rotación
void	rr(t_stack *a, t_stack *b)
{
	rotate_stack(a);
	rotate_stack(b);
	ft_printf("rr\n");
}

void	pb(t_stack *a, t_stack *b)
{
	t_node	*n;

	if (!a || !b)
		return ;
	n = stack_pop_top(a);
	if (n)
		stack_push_top(b, n);
	ft_printf("pb\n");
}
