/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 11:29:26 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:42:19 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Encuentra el valor mínimo en el stack
int	find_min_value(t_stack *a)
{
	t_node	*it;
	int		*min_val;
	int		*v;

	it = a->top;
	if (!it)
		return (0);
	min_val = (int *)it->content;
	while (it)
	{
		v = (int *)it->content;
		if (*v < *min_val)
			min_val = v;
		it = it->next;
	}
	return (*min_val);
}

// Encuentra el valor máximo en el stack
int	find_max_value(t_stack *a)
{
	t_node	*it;
	int		*max_val;
	int		*v;

	it = a->top;
	if (!it)
		return (0);
	max_val = (int *)it->content;
	while (it)
	{
		v = (int *)it->content;
		if (*v > *max_val)
			max_val = v;
		it = it->next;
	}
	return (*max_val);
}

static int	is_in_chunk(int *v, int min, int max)
{
	if (*v >= min && *v <= max)
		return (1);
	return (0);
}

// Calcula la distancia optima (ra o rra) y actualiza best_pos/best_dist
// si encontramos una posicion mas cercana al tope del stack
static void	update_best(int pos, int size, int *best_pos, int *best_dist)
{
	int	curr_dist;

	if (pos <= size / 2)
		curr_dist = pos;
	else
		curr_dist = size - pos;
	if (curr_dist < *best_dist)
	{
		*best_dist = curr_dist;
		*best_pos = pos;
	}
}

// Busca el elemento del chunk mas cercano al tope
// Retorna la posicion del elemento o -1 si no hay ningun elemento del chunk
int	find_next_chunk_pos(t_stack *a, int min_val, int max_val)
{
	t_node	*it;
	int		pos;
	int		best_pos;
	int		best_dist;

	it = a->top;
	if (!it)
		return (-1);
	best_pos = -1;
	best_dist = __INT_MAX__;
	pos = 0;
	while (it)
	{
		if (is_in_chunk((int *)it->content, min_val, max_val))
			update_best(pos, a->size, &best_pos, &best_dist);
		pos++;
		it = it->next;
	}
	return (best_pos);
}
