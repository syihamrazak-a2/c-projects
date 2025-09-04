/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcheng2 <jcheng2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 11:49:58 by jcheng2           #+#    #+#             */
/*   Updated: 2025/09/04 16:39:27 by mubin-a2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 +(str[i] - '0');
		i++;
	}
	return (sign * result);
}

#include <stdio.h>
int main(void)
{
 	int result;
 	result = ft_atoi("42");
 	printf("%d\n", result);        
 	result = ft_atoi("    -42");
 	printf("%d\n", result);     
 	result = ft_atoi("+-+---+123abc");
 	printf("%d\n", result);
 	result = ft_atoi("   \t\v\r\f\n  +123");
 	printf("%d\n", result);
 	result = ft_atoi("abcd");
 	printf("%d\n", result);      
 	result = ft_atoi("++--");
 	printf("%d\n", result);
 	return (0);
}
