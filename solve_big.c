/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve_big.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 13:25:18 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:18:55 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Si el elemento que acabamos de mover a B es mayor que la mitad del chunk,
// rotarlo hacia abajo para mantener los más grandes arriba
static void	stackb_helper(t_stack *stackb, int chunk_min, int chunk_max)
{
	int	*top_b;
	int	mid_chunk;

	if (stackb->size == 0)
		return ;
	top_b = (int *)stackb->top->content;
	mid_chunk = (chunk_min + chunk_max) / 2;
	if (*top_b > mid_chunk)
		rb(stackb);
}

// Ahora devolver los elementos de B a A en orden
// Los elementos más grandes están en el top de B
// Encontrar la posición del máximo en B
// Rotar B para llevar el máximo al top
// Mover a A
static void	stackb_move(t_stack *stackb, t_stack *stacka)
{
	int	max_b_pos;

	while (stackb->size > 0)
	{
		max_b_pos = find_max_pos(stackb);
		rotate_b_to_index(stackb, max_b_pos, stackb->size);
		pa(stacka, stackb);
	}
}

// nombre real= pos_actualization
// Break si no quedan elementos de este chunk
// Rotar A para llevar el elemento más cercano al top
// Mover a B
static void	p_a(t_stack *stacka, t_stack *stackb, int chunk_min, int chunk_max)
{
	int	pos;

	while (1)
	{
		pos = find_next_chunk_pos(stacka, chunk_min, chunk_max);
		if (pos < 0)
			break ;
		rotate_a_to_index(stacka, pos, stacka->size);
		pb(stacka, stackb);
		stackb_helper(stackb, chunk_min, chunk_max);
	}
}

// Obtener el rango de valores
// Procesar cada chunk (empezando por los valores más pequeños)
// división con redondeo hacia arriba
// Calcular el rango de valores para este chunk
// Mover todos los elementos del chunk actual a B
// chunk[0] minmax chunk [1]maxmax
void	solve_chunks(t_stack *stacka, t_stack *stackb, int count, int c_size)
{
	int	num_chunks;
	int	min_val;
	int	range;
	int	chunk[2];
	int	i;

	min_val = find_min_value(stacka);
	range = find_max_value(stacka) - min_val;
	num_chunks = (count + c_size - 1) / c_size;
	i = 0;
	while (i < num_chunks && stacka->size > 0)
	{
		chunk[0] = min_val + (i * range / num_chunks);
		chunk[1] = min_val + ((i + 1) * range / num_chunks);
		p_a(stacka, stackb, chunk[0], chunk[1]);
		i++;
	}
	stackb_move(stackb, stacka);
}
