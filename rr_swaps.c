/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr_swaps.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 12:10:01 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:19:32 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Rotación inversa: último elemento pasa al frente
// si había 2, prev pasa a ser bottom
void	inverse_rotate(t_stack *s)
{
	t_node	*prev;
	t_node	*last;

	if (!s || s->size < 2)
		return ;
	prev = NULL;
	last = s->top;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = s->top;
	s->top = last;
	if (prev)
		s->bottom = prev;
	else
		s->bottom = last;
}

void	rra(t_stack *a)
{
	inverse_rotate(a);
	ft_printf("rra\n");
}

void	rrb(t_stack *b)
{
	inverse_rotate(b);
	ft_printf("rrb\n");
}

void	rrr(t_stack *a, t_stack *b)
{
	inverse_rotate(a);
	inverse_rotate(b);
	ft_printf("rrr\n");
}
