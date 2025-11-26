/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 11:49:35 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:20:38 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include "ft_printf.h"

// Reusar nodos de libft
typedef t_list	t_node;

typedef struct s_stack
{
	t_node			*top;
	t_node			*bottom;
	struct s_stack	*next;
	int				size;
	void			*content;
}	t_stack;

// Stack helpers (envoltura sobre t_list)
void	stack_init(t_stack *s);
void	stack_from_list(t_stack *s, t_node *head);
int		stack_clear(t_stack *s, void (*del)(void*));
t_node	*stack_pop_top(t_stack *s);
t_node	*stack_pop_bottom(t_stack *s);
void	stack_push_top(t_stack *s, t_node *n);
void	stack_push_bottom(t_stack *s, t_node *n);

// Operaciones
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);

void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);

void	rotate(t_stack *s);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);

void	inverse_rotate(t_stack *s);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

// Validación de entrada
int		print_error(void);
int		is_correct(int argc, char **argv);
int		not_duplicate(t_stack *s);
int		not_ordered(t_stack *s);

//stack_utils
void	rotate_b_to_index(t_stack *b, int idx, int size);
void	rotate_a_to_index(t_stack *a, int idx, int size);
int		find_max_pos(t_stack *a);
int		find_min_pos(t_stack *a);
int		find_min_value(t_stack *a);
int		find_max_value(t_stack *a);
int		find_next_chunk_pos(t_stack *a, int min_val, int max_val);

// ordenacion stack
int		order_stack(t_stack *stacka, t_stack *stackb);
int		solve_small(t_stack *stacka, t_stack *stackb, int count);
void	solve_6_to_10(t_stack *stacka, t_stack *stackb, int count);
void	solve_chunks(t_stack *stacka, t_stack *stackb, int count, int c_size);

// parsing único argumento -> lista
// lista debe pasarse NULL al inicio; devuelve cabeza o NULL en error
// (internamente gestiona duplicados y overflow)
t_list	*create_stack(int argc, char **argv, t_list *lista);

#endif
