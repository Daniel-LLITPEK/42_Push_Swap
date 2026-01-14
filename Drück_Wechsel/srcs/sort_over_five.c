/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_over_five.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 15:31:29 by dstreck           #+#    #+#             */
/*   Updated: 2026/01/14 19:34:32 by dstreck          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack **x)
{
	t_stack *curr;

	if (x == NULL || *x == NULL)
		return (1);
	curr = *x;
	while (curr && curr->next)
	{
		if (curr->index > curr->next->index)
			return (0);
		curr = curr->next;
	}
	return (1);
}

void	sort_stack(t_stack **x, t_stack **y)
{
	int	size;
	
	size = stack_size(x);
	if (!is_sorted(x) || size == 1)
		return ;
	if (size == 2)
	{
		if ((*x)->index > (*x)->next->index)
			swap(x, 1, 'a');
	}
	else if (size == 3)
		sort_three(x);
	else if (size == 4)
		sort_four(x, y);
	else if (size == 5)
		sort_five(x, y);
	else
		kaysort(x, y, size);
}

void	push_back(t_stack **a, t_stack **b, int i)
{
	int		rots;
	t_stack	*curr;
	
	while (*b)
	{
		curr = *b;
		if (curr && curr->index == i - 1)
		{
			push(a, b, 1, 'a');
			i--;
			continue ;
		}
		rots = 1;
		curr = curr->next;
		while (curr && curr->index != i - 1)
		{
			curr = curr->next;
			rots++;
		}
		if (!curr)
			break ;
		push_back_two(b, rots);
	}
}

void	push_back_two(t_stack **b, int rots)
{
	if (rots == 1)
		swap(b, 1, 'b');
	else if (rots <= stack_size(b) / 2)
		rotate(b, 1, 'b');
	else
		reverse_rotate(b, 1, 'b');
}

void	kaysort(t_stack **a, t_stack **b, int size)
{
	int	range;
	int	c;

	c = 0;
	range = ft_sqrt(size) * 1.6;
	while (size != c)
	{
		if ((*a)->index <= c)
		{
			push(b, a, 1, 'b');
			rotate(b, 1, 'b');
			c++;
		}
		else if ((*a)->index < c + range)
		{
			push(b, a, 1, 'b');
			c++;
		}
		else
			rotate(a, 1, 'a');
	}
	push_back(a, b, c);
}
