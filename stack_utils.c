/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 11:23:00 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:19:15 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_pos(t_stack *a)
{
	t_node	*it;
	int		pos;
	int		min_pos;
	int		*min_val;
	int		*v;

	it = a->top;
	if (!it)
		return (0);
	min_val = (int *)it->content;
	min_pos = 0;
	pos = 0;
	while (it)
	{
		v = (int *)it->content;
		if (*v < *min_val)
		{
			min_val = v;
			min_pos = pos;
		}
		pos++;
		it = it->next;
	}
	return (min_pos);
}

int	find_max_pos(t_stack *a)
{
	t_node	*it;
	int		pos;
	int		max_pos;
	int		*max_val;
	int		*v;

	it = a->top;
	if (!it)
		return (0);
	max_val = (int *)it->content;
	max_pos = 0;
	pos = 0;
	while (it)
	{
		v = (int *)it->content;
		if (*v > *max_val)
		{
			max_val = v;
			max_pos = pos;
		}
		pos++;
		it = it->next;
	}
	return (max_pos);
}

//busca camino optimo para llegar a posicion querida
void	rotate_a_to_index(t_stack *a, int idx, int size)
{
	int	i;

	if (size <= 0)
		return ;
	if (idx <= size / 2)
	{
		i = 0;
		while (i < idx)
		{
			ra(a);
			i++;
		}
	}
	else
	{
		i = 0;
		while (i < (size - idx))
		{
			rra(a);
			i++;
		}
	}
}

//busca camino optimo para llegar a posicion querida
void	rotate_b_to_index(t_stack *b, int idx, int size)
{
	int	i;

	if (size <= 0)
		return ;
	if (idx <= size / 2)
	{
		i = 0;
		while (i < idx)
		{
			rb(b);
			i++;
		}
	}
	else
	{
		i = 0;
		while (i < (size - idx))
		{
			rrb(b);
			i++;
		}
	}
}
