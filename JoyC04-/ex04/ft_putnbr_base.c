/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcheng2 <jcheng2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 11:50:03 by jcheng2           #+#    #+#             */
/*   Updated: 2025/09/04 16:41:46 by mubin-a2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	is_valid_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (i >= 2);
}

void	ft_putnbr_base(int nbr, char *base)
{
	long	nb;
	int		base_len;

	nb = nbr;
	base_len = 0;
	if (!is_valid_base(base))
		return ;
	while (base[base_len])
		base_len++;
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	if (nb >= base_len)
		ft_putnbr_base(nb / base_len, base);
	ft_putchar(base[nb % base_len]);
}

#include <stdio.h>

int main(void)
{
     ft_putnbr_base(42, "01");          
     printf("\n");
     ft_putnbr_base(12345, "0123456789");
     printf("\n");
     ft_putnbr_base(255, "0123456789ABCDEF");
     printf("\n");
     ft_putnbr_base(-125, "joy");
     printf("\n");
     return 0;
}
