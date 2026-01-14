/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_up_to_five.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 15:31:12 by dstreck           #+#    #+#             */
/*   Updated: 2026/01/14 19:36:36 by dstreck          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack **a)
{
	int	one;
	int	two;
	int	three;

	one = (*a)->value;
	two = (*a)->next->value;
	three = (*a)->next->next->value;
	if (one < two && two < three)
		return ;
	if (one > two && two < three && one < three)
		swap(a, 1, 'a');
	else if (one > two && two > three)
	{
		swap(a, 1, 'a');
		reverse_rotate(a, 1, 'a');
	}
	else if (one > two && two < three && one > three)
		rotate(a, 1, 'a');
	else if (one < two && two > three && one < three)
	{
		swap(a, 1, 'a');
		rotate(a, 1, 'a');
	}
	else if (one < two && two > three && one > three)
		reverse_rotate(a, 1, 'a');
}

void	sort_four(t_stack **a, t_stack **b)
{
	int	min;

	if (!(*a) || !(*a)->next || !(*a)->next->next || !(*a)->next->next->next)
		return ;
	min = find_min_val(a);
	push_min(a, b, min, 4);
	sort_three(a);
	push(a, b, 1, 'a');
}

void	sort_five(t_stack **a, t_stack **b)
{
	int	min;
	int	i;

	if (!(*a) || !(*a)->next || !(*a)->next->next ||
		!(*a)->next->next->next || !(*a)->next->next->next->next)
		return ;
	i = 0;
	while (i < 2)
	{
		min = find_min_val(a);
		push_min(a, b, min, 5 - i);
		i++;
	}
	sort_three(a);
	push(a, b, 1, 'a');
	push(a, b, 1, 'a');
	if ((*a)->value > (*a)->next->value)
		swap(a, 1, 'a');
}
