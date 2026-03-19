/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafsanch <rafsanch@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 22:54:25 by rafsanch          #+#    #+#             */
/*   Updated: 2026/03/13 22:54:25 by rafsanch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		i;

	if (argc < 2)
		return (0);
	i = 1;
	a = NULL;
	b = NULL;
	while (i < argc)
	{
		get_numbers(argv[i], &a);
		i++;
	}
	if (is_duplicate(&a))
		error_exit(&a, &b, NULL);

	// a = parse_args(argc, argv);
	// init_stack(&a, argc, argv);
	// sort_stack(&a, &b);
	// free(&a);
	return (0);
}
