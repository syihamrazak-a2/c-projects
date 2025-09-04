/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ban-hlee <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 17:44:37 by ban-hlee          #+#    #+#             */
/*   Updated: 2025/09/03 20:39:06 by mubin-a2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

int main(void)
{
    printf("%d\n", ft_strcmp("abc", "abc")); // 0
    printf("%d\n", ft_strcmp("abc", "abd")); // -1
    printf("%d\n", ft_strcmp("abd", "abc")); // 1
    printf("%d\n", ft_strcmp("abc", "ab"));  // 'c' - '\0' = 99
}
