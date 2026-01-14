/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 15:34:05 by dstreck           #+#    #+#             */
/*   Updated: 2026/01/14 16:16:04 by dstreck          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_stack **x)
{
	int	s;
	t_stack *curr;

	if (x == NULL || *x == NULL)
		return (0);
	s = 0;
	curr = *x;
	while (curr)
	{
		s++;
		curr = curr->next;
	}
	return (s);
}

t_stack	*find_last(t_stack **x)
{
	t_stack *curr;

	if (x == NULL || *x == NULL)
		return (NULL);
	curr = *x;
	while (curr->next)
		curr = curr->next;
	return (curr);
}

void	index_values(t_stack **x)
{
	t_stack	*curr;
	t_stack	*cmpr;
	int		i;
	
	curr = *x;
	while (curr)
	{
		i = 0;
		cmpr = *x;
		while (cmpr)
		{
			if (curr->value > cmpr->value)
				i++;
			cmpr = cmpr->next;
		}
		curr->index = i;
		curr = curr->next;
	}
}

int	find_min_val(t_stack **x)
{
	int		min;
	t_stack	*curr;

	curr = *x;
	min = curr->value;
	while (curr)
	{
		if (curr->value < min)
			min = curr->value;
		curr = curr->next;
	}
	return (min);
}

void	push_min(t_stack **a, t_stack **b, int min, int size)
{
	int		pos;
	int		i;
	t_stack	*curr;

	pos = 0;
	i = -1;
	curr = *a;
	while (curr && curr->value != min && ++pos)
		curr = curr->next;
	if (pos == 0)
		push(b, a, 1, 'b');
	else if (pos <= size / 2)
	{
		while (i++ < pos - 1)
			rotate(a, 1, 'a');
		push(b, a, 1, 'b');
	}
	else
	{
		while (i++ < size - pos - 1)
			reverse_rotate(a, 1, 'a');
		push(b, a, 1, 'b');
	}
}
