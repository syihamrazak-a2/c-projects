/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mubin-a2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 12:40:35 by mubin-a2          #+#    #+#             */
/*   Updated: 2025/09/04 16:19:12 by mubin-a2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_combn(int n)
{
	int	arr[10];
	int	i;

	if (n <= 0 || n >= 10)
		return ;
	i = -1;
	while (++i < n)
		arr[i] = i;
	while (1)
	{
		i = -1;
		while (++i < n)
			write(1, &"0123456789"[arr[i]], 1);
		if (arr[0] == 10 - n)
			return ;
		write(1, ", ", 2);
		i = n - 1;
		while (arr[i] == 9 - (n - 1 - i))
			i--;
		arr[i]++;
		while (++i < n)
			arr[i] = arr[i - 1] + 1;
	}
}
