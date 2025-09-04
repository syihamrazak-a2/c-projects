/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcheng2 <jcheng2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 11:49:38 by jcheng2           #+#    #+#             */
/*   Updated: 2025/09/04 16:32:38 by mubin-a2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

 #include <stdio.h>

 int main(void)
 {
 	char str[] = "hello world";
 	printf("%s\n", str);
 	int i = ft_strlen(str);
 	printf("%d\n", i);
 	return (0);
}
