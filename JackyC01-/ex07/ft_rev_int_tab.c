/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fchwang <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 11:24:48 by fchwang           #+#    #+#             */
/*   Updated: 2025/09/03 11:57:36 by fchwang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	tmp;

	i = 0;
	while (i < size / 2)
	{
		tmp = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = tmp;
		i++;
	}
}

/*int	main(void)
{
	int arr[5] = {1, 2, 3, 4, 5};
	int	i;

	ft_rev_int_tab(arr, 5);
	i = 0;
	while (i < 5)
	{
		print_number(arr[i]);
		write(1, " ", 1);
		i++;

	} 
	write(1, "\n", 1);
	return (0);
}*/ 
