/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dstreck <dstreck@student.42heilbronn.de>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 16:50:48 by dstreck           #+#    #+#             */
/*   Updated: 2026/01/14 19:37:49 by dstreck          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef 	PUSH_SWAP_H
# define	PUSH_SWAP_H

# include "LibFT/libft.h"

typedef struct	s_stack
{
	int				index;
	int				value;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

/* ********************************DOUBLE-OPS******************************** */
int		reverse_rotate_both(t_stack **a, t_stack **b, int print);
int		rotate_both(t_stack **a, t_stack **b, int print);
int		swap_both(t_stack **a, t_stack **b, int print);
/* ******************************ERROR-HANDLING****************************** */
void	err_handle(t_stack **a, t_stack **b, char **args, int fre);
void	free_stack(t_stack **x);
/* *********************************PARSING********************************** */
int		duplicate_check(t_stack **x, int val);
int		is_valid(char *s);
int		validate_arguments(t_stack **x, char *arg);
void	parse(int ac, char **av, t_stack **a, t_stack **b);
/* ********************************SINGLE-OPS******************************** */
int		push(t_stack **dst, t_stack **src, int print, char c);
int		reverse_rotate(t_stack **x, int print, char c);
int		rotate(t_stack **x, int print, char c);
int		swap(t_stack **x, int print, char c);
/* *******************************SORT-OVER-5******************************** */
int		is_sorted(t_stack **x);
void	kaysort(t_stack **x, t_stack **y, int size);
void	push_back(t_stack **a, t_stack **b, int i);
void	push_back_two(t_stack **b, int rots);
void	sort_stack(t_stack **x, t_stack **y);
/* *******************************SORT-UP-TO-5******************************* */
void	sort_three(t_stack **a);
void	sort_four(t_stack **a, t_stack **b);
void	sort_five(t_stack **a, t_stack **b);
/* **********************************UTILS*********************************** */
int		find_min_val(t_stack **x);
int		stack_size(t_stack **x);
t_stack	*find_last(t_stack **lst);
void	index_values(t_stack **x);
void	push_min(t_stack **a, t_stack **b, int min, int size);

#endif