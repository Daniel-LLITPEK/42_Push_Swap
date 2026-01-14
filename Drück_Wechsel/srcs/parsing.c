/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 16:10:03 by dstreck           #+#    #+#             */
/*   Updated: 2026/01/14 19:06:30 by dstreck          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	add_to_stack(t_stack **x, int val)
{
	t_stack *new;
	t_stack *last;

	new = malloc(sizeof(t_stack));
	if (!new)
		err_handle(NULL, NULL, NULL, 0);
	new->value = val;
	new->next = NULL;
	new->prev = NULL;
	if (!*x)
	{
		*x = new;
		return ;
	}
	last = *x;
	while (last->next)
		last = last->next;
	last->next = new;
	new->prev = last;
}

int	is_valid(char *s)
{
	if (!s)
		return (-1);
	if ((*s) == '+' || (*s) == '-')
		s++;
	if (*s == '\0')
		return (-1);
	while (*s)
	{
		if (!ft_isdigit(*s))
			return (-1);
		s++;
	}
	return (1);
}

int	duplicate_check(t_stack **x, int val)
{
	 t_stack *tmp;

	if (x == NULL || *x == NULL)
		return (0);
	tmp = *x;
	while (tmp)
	{
		if (tmp->value == val)
			return (1);
		tmp = tmp->next;
	}
	return (0);
}

int	validate_arguments(t_stack **x, char *arg)
{
	long	n;

	n = ft_atol(arg);
	if (is_valid(arg) < 0)
		return (-1);
	if (n > INT_MAX || n < INT_MIN)
		return (-1);
	if (duplicate_check(x, (int)n))
		return (-1);
	return (0);
}

void	parse(int ac, char **av, t_stack **a, t_stack **b)
{
	char	**args;
	int		i;
	int		j;

	i = 1;
	j = 0;
	while (i < ac)
	{
		if ((av[i][0] == '-' || av[i][0] == '+') && av[i][1] == '\0')
			err_handle(a, b, args, 1);
		j = 0;
		args = ft_split(av[i], ' ');
		if (!args || !*args)
			err_handle(a, b, args, 1);
		while (args[j])
		{
			if (validate_arguments(a, args[j]) < 0)
				err_handle(a, b, args, 1);
			add_to_stack(a, ft_atol(args[j]));
			j++;
		}
		free_split(args);
		i++;
	}
}
