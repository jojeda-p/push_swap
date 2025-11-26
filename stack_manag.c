/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_manag.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 12:02:43 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:40:50 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// libera la matriz nula-terminada devuelta por ft_split
// Se usa tanto en éxito (tras construir la lista) como en error
static void	free_split(char **arr)
{
	int	i;

	i = 0;
	if (!arr)
		return ;
	while (arr[i])
		free(arr[i++]);
	free(arr);
}

// libera la lista y el split
static t_list	*cleanup(t_list *lista, char **args)
{
	ft_lstclear(&lista, free);
	free_split(args);
	return (NULL);
}

// crea el nodo y lo mete al final
static int	add_token(t_list **head, char *s)
{
	int		*val;
	t_list	*node;

	val = (int *)malloc(sizeof(int));
	if (!val)
		return (0);
	*val = ft_atoi(s);
	node = ft_lstnew(val);
	if (!node)
	{
		free(val);
		return (0);
	}
	ft_lstadd_back(head, node);
	return (1);
}

// construye lista desde uno o varios argumentos
// cada token ya es un entero válido (rango y formato verificados)
t_list	*create_stack(int argc, char **argv, t_list *lista)
{
	char	**args;
	int		i;
	int		count;

	count = 1;
	while (count < argc)
	{
		args = ft_split(argv[count], ' ');
		if (!args)
			return (cleanup(lista, args));
		i = 0;
		while (args[i])
		{
			if (!add_token(&lista, args[i]))
				return (cleanup(lista, args));
			i++;
		}
		free_split(args);
		count++;
	}
	return (lista);
}

// comprueba que la lista no este ordenada
int	not_ordered(t_stack *s)
{
	t_node	*n;
	int		*nval;
	int		*n2val;

	if (!s || !s->top)
		return (0);
	n = s->top;
	while (n && n->next)
	{
		nval = (int *)n->content;
		if (n->next)
			n2val = (int *)n->next->content;
		if (*nval > *n2val)
			return (1);
		n = n->next;
	}
	return (0);
}
