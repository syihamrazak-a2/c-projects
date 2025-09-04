/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcheng2 <jcheng2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 11:50:06 by jcheng2           #+#    #+#             */
/*   Updated: 2025/09/04 16:47:00 by mubin-a2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	is_space_or_ctrl(char c)
{
	if (c == ' ')
		return (1);
	if (c >= 9 && c <= 13)
		return (1);
	return (0);
}

int	is_valid_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+'
			|| base[i] == '-'
			|| is_space_or_ctrl(base[i]))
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
	if (i < 2)
		return (0);
	return (1);
}

int	index_in_base(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	skip_ws_and_sign(char *str, int *psign)
{
	int	i;

	i = 0;
	*psign = 1;
	while (is_space_or_ctrl(str[i]))
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			*psign = -*psign;
		i++;
	}
	return (i);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	sign;
	int	result;
	int	base_len;
	int	digit;

	i = 0;
	sign = 1;
	result = 0;
	base_len = 0;
	digit = 0;
	if (!is_valid_base(base))
		return (0);
	while (base[base_len])
		base_len++;
	i = skip_ws_and_sign(str, &sign);
	digit = index_in_base(str[i], base);
	while (digit != -1)
	{
		result = result * base_len + digit;
		i++;
		digit = index_in_base(str[i], base);
	}
	return (sign * result);
}

#include <stdio.h>
int ft_atoi_base(char *str, char *base);
int main(void)
{
 	printf("%d\n", ft_atoi_base("   --+--+1010ab", "01"));          
 	printf("%d\n", ft_atoi_base("   -2A", "0123456789ABCDEF"));     
 	printf("%d\n", ft_atoi_base("   +noy", "poneyvif"));           
 	printf("%d\n", ft_atoi_base("123", "012+3456"));               
 	printf("%d\n", ft_atoi_base("123", "0123455"));                
 	printf("%d\n", ft_atoi_base("123", ""));                       
 	return 0;
}
