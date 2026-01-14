/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   single_double_ops.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 17:02:07 by dstreck           #+#    #+#             */
/*   Updated: 2026/01/14 15:32:45 by dstreck          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
X in the case of push() can represent either A or B, with Y being the
opposite of X. That way we can use one push() for both pa() and pb().

For that we check if both stacks exist, otherwise we return(). If both do
we create a temporary stack and assign the first value of Stack Y to TMP and
Y's second value becomes its first. Due to us using a double linked list here,
we have to set the link to the previous node in our NOW FIRST value to NULL, 
making it truly first.
After we link the TMP's next node to Stack X and its previous to NULL,
resulting in Y's former first node now being linked to Stack X as if it's its
first node. Now we "push" it (haha) to Stack X and job's a goodun.

In the end we just print the result using our own ft_printf(), if we need it.

Returns int err for a error management (0 == fine || -1 == fail).
*/

int	push(t_stack **dst, t_stack **src, int print, char c)
{
	t_stack	*tmp;

	if (!*src)
		return (-1);
	tmp = *src;
	*src = (*src)->next;
	if (*src)
		(*src)->prev = NULL;
	tmp->next = *dst;
	tmp->prev = NULL;
	if (*dst)
		(*dst)->prev = tmp;
	*dst = tmp;
	if (print)
		ft_printf("p%c\n", c);
	return (0);
}

/*
Similarly we use swap() in a universal manner to save on functions,
resulting in swap() usable for both sa() and sb().

In the case of swap() we represent our first and second node of Stack X
(which can be either A or B). We first check if Stack X has both a first and
second node, otherwise we return(). If we have both, we assign the first node
to "one" and the second to "two" respectively.
We then link "one" to the second stack and "two" to the first respectively. 

Afterwards we just check if "one" has its prev- and next-nodes set up correctly
and fix them if not and print using ft_printf() if necessary.

Returns int err for a error management (0 == fine || -1 == fail).
*/

int	swap(t_stack **x, int print, char c)
{
	t_stack	*one;
	t_stack	*two;

	if (!*x || !(*x)->next)
		return (-1);
	one = *x;
	two = (*x)->next;
	one->next = two->next;
	if (two->next)
		two->next->prev = one;
	two->prev = NULL;
	two->next = one;
	one->prev = two;
	*x = two;
	if (print)
		ft_printf("s%c\n", c);
	return (0);
}

/*
This also applies to our rotate(); It replaces both ra() and rb().

It first finds the the first and last node by assigning the first node
of Stack X to t_stack *first and then using find_last(*x) to assign the 
last to t_stack *last. Afterwards we manipulate the ->next and ->prev
pointers to rotate the first into last and second into first.

Returns int err for a error management (0 == fine || -1 == fail).
*/

int	rotate(t_stack **x, int print, char c)
{
	t_stack *first;
	t_stack *last;

	if (!*x || !(*x)->next)
		return (-1);
	first = *x;
	last = find_last(x);
	*x = first->next;
	(*x)->prev = NULL;
	first->prev = last;
	first->next = NULL;
	last->next = first;
	if (print)
		ft_printf("r%c\n", c);
	return (0);
}

/*
Here we have our double operators (namely SS and RR). They just call
their single versions twice given we have two stacks, A and B.

Nothing special.
*/

int	rotate_both(t_stack **a, t_stack **b, int print)
{
	int err;

	err = rotate(a, 0, 'a');
	err = rotate(b, 0, 'b');
	if (err == -1)
		return (-1);
	if (print)
		ft_printf("rr\n");
	return (0);
}

int	swap_both(t_stack **a, t_stack **b, int print)
{
	int err;

	err = swap(a, 0, 'a');
	err = swap(b, 0, 'b');
	if (err == -1)
		return (-1);
	if (print)
		ft_printf("ss\n");
	return (0);
}
