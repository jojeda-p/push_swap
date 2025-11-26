/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve_small.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 11:09:44 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:18:48 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void		solve_3(t_stack *stacka);
static void		solve_4(t_stack *stacka, t_stack *stackb);
static void		solve_5(t_stack *stacka, t_stack *stackb);
static int		solve_4_5_loop(t_stack *stacka);

int	solve_small(t_stack *stacka, t_stack *stackb, int count)
{
	if (count == 2)
		ra(stacka);
	else if (count == 3)
		solve_3(stacka);
	else if (count == 4)
		solve_4(stacka, stackb);
	else if (count == 5)
		solve_5(stacka, stackb);
	return (0);
}

static void	solve_3(t_stack *stacka)
{
	t_node	*a;
	int		*n;
	int		*n2;
	int		*n3;

	a = stacka->top;
	n = (int *)a->content;
	n2 = (int *)a->next->content;
	n3 = (int *)a->next->next->content;
	if ((*n > *n2) && (*n < *n3) && (*n2 < *n3))
		sa(stacka);
	else if ((*n > *n2) && (*n > *n3) && (*n2 > *n3))
	{
		sa(stacka);
		rra(stacka);
	}
	else if ((*n > *n2) && (*n > *n3) && (*n2 < *n3))
		ra(stacka);
	else if ((*n < *n2) && (*n > *n3) && (*n2 > *n3))
		rra((stacka));
	else if ((*n < *n2) && (*n < *n3) && (*n2 > *n3))
	{
		sa(stacka);
		ra(stacka);
	}
}

static void	solve_4(t_stack *stacka, t_stack *stackb)
{
	int	count;

	count = solve_4_5_loop(stacka);
	while (count > 0)
	{
		ra(stacka);
		count--;
	}
	pb(stacka, stackb);
	solve_3(stacka);
	pa(stacka, stackb);
}

static void	solve_5(t_stack *stacka, t_stack *stackb)
{
	int	count;

	count = solve_4_5_loop(stacka);
	while (count > 0)
	{
		ra(stacka);
		count--;
	}
	pb(stacka, stackb);
	solve_4(stacka, stackb);
	pa(stacka, stackb);
}

static int	solve_4_5_loop(t_stack *stacka)
{
	t_node	*a;
	int		*n;
	int		*nmin;
	int		count;

	a = stacka->top;
	nmin = (int *)a->content;
	while (a)
	{
		n = (int *)a->content;
		if (*nmin > *n)
			nmin = n;
		a = a->next;
	}
	a = stacka->top;
	count = 0;
	while (a)
	{
		n = (int *)a->content;
		if (*nmin == *n)
			break ;
		count++;
		a = a->next;
	}
	return (count);
}
