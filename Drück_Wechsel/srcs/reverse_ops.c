/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_ops.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 15:45:37 by dstreck           #+#    #+#             */
/*   Updated: 2026/01/13 19:21:29 by dstreck          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
In this file we just have our reverse_rotate()'s, as these are the only
instructions which can be executed in a reversed order of operation.
Basically we find the last node using our find_last(*x) and assign it to
t_stack *last and use it's ->prev pointer to find the second last (assigning
it to t_stack *second_last). We then manipulate each ->next and ->prev
pointer to put the last node into the first position inside the stack and the
second last one into the last position.

The reverse_rotate_both() just executes reverse_rotate() twice, one for
each stack.

both return an int err for a error management (0 == fine || -1 == fail).
*/

int	reverse_rotate(t_stack **x, int print, char c)
{
	t_stack *last;
	t_stack *second_last;

	if (!*x || !(*x)->next)
		return (-1);
	last = find_last(x);
	second_last = last->prev;
	second_last->next = NULL;
	last->next = *x;
	last->prev = NULL;
	(*x)->prev = last;
	*x = last;
	if (print)
		ft_printf("rr%c\n", c);
	return (0);
}

int	reverse_rotate_both(t_stack **a, t_stack **b, int print)
{
	int err1;
	int	err2;

	err1 = reverse_rotate(a, 0, 'a');
	err2 = reverse_rotate(b, 0, 'b');
	if (err1 == -1 || err2 == -1)
		return (-1);
	if (print)
		ft_printf("rrr\n");
	return (0);
}
