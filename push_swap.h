/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafsanch <rafsanch@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 21:57:41 by rafsanch          #+#    #+#             */
/*   Updated: 2026/03/18 00:30:55 by rafsanch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_stack
{
	int		*a;
	int		*b;
	int	size_a;
	int	size_b;
	int	total;
}	t_stack;

size_t		ft_strlen(const char *s);
char		**ft_split(char const *s, char c);
long		ft_atoi(const char *str);
int			input_is_correct(char *str);
void		get_numbers(char *current_arg, t_stack **a);
t_stack		*parse_args(int argc, char **argv);
void		error_exit(t_stack **a, t_stack **b, char **split);
void		init_stack(t_stack **a, int argc, char **argv);
void		sort_stack(t_stack **a, t_stack **b);
int			is_duplicate(t_stack **stack);

#endif
