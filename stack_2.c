/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 12:01:43 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/11/26 13:00:27 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Inserta un nodo en el top del stack sin duplicarlo.
// Ajusta top, bottom y size, funcion para pa y pb
void	stack_push_top(t_stack *s, t_node *n)
{
	if (!s || !n)
		return ;
	n->next = s->top;
	s->top = n;
	if (!s->bottom)
		s->bottom = n;
	s->size++;
}

// Inserta un nodo al final (bottom) del stack
void	stack_push_bottom(t_stack *s, t_node *n)
{
	if (!s || !n)
		return ;
	n->next = NULL;
	if (s->bottom)
		s->bottom->next = n;
	s->bottom = n;
	if (!s->top)
		s->top = n;
	s->size++;
}
