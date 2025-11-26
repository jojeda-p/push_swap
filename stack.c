/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 11:56:29 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/11/26 13:13:46 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Recalcula los punteros bottom y el tamaño (size) recorriendo la lista
// enlazada desde top hasta el final.
static void	recompute_bottom_and_size(t_stack *s)
{
	t_node	*it;

	s->bottom = NULL;
	s->size = 0;
	it = s->top;
	while (it)
	{
		s->bottom = it;
		s->size++;
		it = it->next;
	}
}

// Inicializa una lista vacía.
void	stack_init(t_stack *s)
{
	if (!s)
		return ;
	s->top = NULL;
	s->bottom = NULL;
	s->size = 0;
}

// funcion para transicionar de las struct de libft t_list a t_stack
void	stack_from_list(t_stack *s, t_node *head)
{
	if (!s)
		return ;
	s->top = head;
	recompute_bottom_and_size(s);
}

// Libera todos los nodos de la lista
int	stack_clear(t_stack *s, void (*del)(void*))
{
	if (!s)
		return (1);
	ft_lstclear(&s->top, del);
	s->bottom = NULL;
	s->size = 0;
	return (0);
}

// Extrae (pop) el nodo del tope de la pila y lo devuelve sin liberarlo
t_node	*stack_pop_top(t_stack *s)
{
	t_node	*n;

	if (!s || !s->top)
		return (NULL);
	n = s->top;
	s->top = n->next;
	n->next = NULL;
	if (!s->top)
		s->bottom = NULL;
	s->size--;
	return (n);
}
