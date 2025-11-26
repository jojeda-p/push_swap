/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 12:19:04 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/28 11:45:55 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

int	print_error(void)
{
	write(2, "Error\n", 6);
	return (0);
}

void	init_stacks(t_stack *a, t_stack *b)
{
	stack_init(a);
	stack_init(b);
}

int	main(int argc, char **argv)
{
	t_stack	stacka;
	t_stack	stackb;
	t_list	*lista;

	if (argc < 2)
		return (0);
	if (is_correct(argc, argv) == 0)
		return (print_error());
	lista = NULL;
	lista = create_stack(argc, argv, lista);
	if (!lista)
		return (0);
	init_stacks(&stacka, &stackb);
	stack_from_list(&stacka, lista);
	if (!not_duplicate(&stacka))
	{
		stack_clear(&stacka, free);
		return (print_error());
	}
	if (!not_ordered(&stacka))
		return (stack_clear(&stacka, free));
	order_stack(&stacka, &stackb);
	stack_clear(&stacka, free);
	stack_clear(&stackb, free);
	return (0);
}
