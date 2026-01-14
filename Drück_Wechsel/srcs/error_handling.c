/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_handling.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 15:33:41 by dstreck           #+#    #+#             */
/*   Updated: 2026/01/14 18:11:38 by dstreck          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
free_stack() frees a stack and all what's inside by saving the next one
and freeing the current one, then making the next the current one, continuing
this loop until it's done. To keep pointers save, we leave the stack that's
being freed as NULL.

If the stack already is NULL, we're not doing anything.
*/

void	free_stack(t_stack **x)
{
	t_stack	*curr;
	t_stack	*next;

	if (x == NULL)
		return ;
	if (*x == NULL)
		return ;
	curr = *x;
	while (curr != NULL)
	{
		next = curr->next;
		free(curr);
		curr = next;
	}
	*x = NULL;
}

/*
When we call this function we ultimately free both stacks, print an error
message and exit the programm with a failure status.
*/

void	err_handle(t_stack **a, t_stack **b, char **args, int fre)
{
	free_stack(a);
	free_stack(b);
	if (fre)
		free_split(args);
	ft_putendl_fd("Error", 2);
	exit(EXIT_FAILURE);
}
