/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: debong <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 17:50:11 by debong            #+#    #+#             */
/*   Updated: 2025/09/03 17:50:21 by debong           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb2(void)
{
	int	first;
	int	second;

	first = 0;
	while (first <= 98)
	{
		second = first + 1;
		while (second <= 99)
		{
			write(1, &(char){first / 10 + '0'}, 1);
			write(1, &(char){first % 10 + '0'}, 1);
			write(1, " ", 1);
			write(1, &(char){second / 10 + '0'}, 1);
			write(1, &(char){second % 10 + '0'}, 1);
			if (first != 98 || second != 99)
				write(1, ", ", 2);
			second++;
		}
		first++;
	}
}
