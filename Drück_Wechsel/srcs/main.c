/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 15:45:37 by dstreck           #+#    #+#             */
/*   Updated: 2026/01/14 17:35:00 by dstreck          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	int		size;

	if (ac < 2)
		return (0);
	a = NULL;
	b = NULL;
	parse(ac, av, &a, &b);
	index_values(&a);
	if (is_sorted(&a))
		return (0);
	size = stack_size(&a);
	if (size == 2 && a->value > a->next->value)
		swap(&a, 1, 'a');
	else if (size == 3)
		sort_three(&a);
	else if (size == 4)
		sort_four(&a, &b);
	else if (size == 5)
		sort_five(&a, &b);
	else
		kaysort(&a, &b, size);
	free_stack(&a);
	return (free_stack(&b), 0);
}
