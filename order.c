/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   order.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 12:51:34 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:18:29 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//Resuelve dependiendo el tamano de la lista
int	order_stack(t_stack *stacka, t_stack *stackb)
{
	int	count;
	int	c_size;

	c_size = 0;
	count = ft_lstsize(stacka->top);
	if (count < 6)
		solve_small(stacka, stackb, count);
	else if (count >= 6 && count <= 10)
		solve_6_to_10(stacka, stackb, count);
	else
	{
		if (count <= 20)
			c_size = count / 2;
		else if (count <= 100)
			c_size = count / 5;
		else
			c_size = count / 9;
		solve_chunks(stacka, stackb, count, c_size);
	}
	return (0);
}

void	solve_6_to_10(t_stack *stacka, t_stack *stackb, int count)
{
	int	to_push;
	int	i;
	int	min_pos;

	if (!stacka || !stacka->top)
		return ;
	to_push = count - 5;
	i = 0;
	while (i < to_push)
	{
		min_pos = find_min_pos(stacka);
		if (min_pos == 1)
			sa(stacka);
		else if (min_pos > 1)
			rotate_a_to_index(stacka, min_pos, stacka->size);
		pb(stacka, stackb);
		i++;
	}
	solve_small(stacka, stackb, 5);
	while (stackb && stackb->top)
		pa(stacka, stackb);
}
