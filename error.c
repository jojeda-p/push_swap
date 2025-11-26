/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 12:19:54 by jojeda-p          #+#    #+#             */
/*   Updated: 2025/10/23 15:41:18 by jojeda-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	two_args_check(char *argv);
static int	more_than_two_args_check(int argc, char **argv);
static int	validate_token(char *s, int *i, int neg);

int	is_correct(int argc, char **argv)
{
	if (argc < 2)
		return (0);
	if (argc == 2)
		return (two_args_check(argv[1]));
	else
		return (more_than_two_args_check(argc, argv));
}

// Valida cuando todos los números vienen en un único argumento 
//separado por espacios
// a = argv, problemas cn largo de linea 
static int	two_args_check(char *a)
{
	int	i;
	int	neg;

	i = 0;
	while (a[i] == ' ')
		i++;
	if (!a[i])
		return (0);
	while (a[i])
	{
		while (a[i] == ' ')
			i++;
		if (!a[i])
			break ;
		neg = 0;
		if (a[i] == '+' || a[i] == '-')
		{
			neg = (a[i++] == '-');
			if (!a[i] || (a[i] == '0' && (a[i + 1] == ' ' || !a[i + 1])))
				return (0);
		}
		if (!validate_token(a, &i, neg))
			return (0);
	}
	return (1);
}

// Valida cuando cada argumento (a partir de argv[1])
// número simple con signo opcional
static int	more_than_two_args_check(int argc, char **argv)
{
	int		i;
	int		idx;
	int		neg;
	char	*s;

	i = 1;
	while (i < argc)
	{
		s = argv[i];
		neg = 0;
		idx = 0;
		if (s[0] == '+' || s[0] == '-')
		{
			if ((s[0] == '+' || s[0] == '-') && s[1] == '0' && !s[2])
				return (0);
			neg = (s[0] == '-');
			idx++;
			if (!s[idx])
				return (0);
		}
		if (!validate_token(s, &idx, neg) || s[idx])
			return (0);
		i++;
	}
	return (1);
}

static int	validate_token(char *s, int *i, int neg)
{
	int	start;
	int	len;

	if (!ft_isdigit((unsigned char)s[*i]))
		return (0);
	start = *i;
	while (ft_isdigit((unsigned char)s[*i]))
		(*i)++;
	len = *i - start;
	if (s[start] == '0' && len > 1)
		return (0);
	if (len < 10)
		return (1);
	else if (len > 10)
		return (0);
	else if (neg && ft_strncmp(s + start, "2147483648", 10) > 0)
		return (0);
	else if (!neg && ft_strncmp(s + start, "2147483647", 10) > 0)
		return (0);
	if (s[*i] && s[*i] != ' ')
		return (0);
	return (1);
}

// comprueba que no haya numeros repetidos
int	not_duplicate(t_stack *s)
{
	t_node	*outer;
	t_node	*inner;
	int		*oval;
	int		*ival;

	if (!s || !s->top)
		return (0);
	outer = s->top;
	while (outer)
	{
		oval = (int *)outer->content;
		inner = outer->next;
		while (inner)
		{
			ival = (int *)inner->content;
			if (oval && ival && *oval == *ival)
				return (0);
			inner = inner->next;
		}
		outer = outer->next;
	}
	return (1);
}
