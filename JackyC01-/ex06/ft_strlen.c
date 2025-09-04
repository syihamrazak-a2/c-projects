/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fchwang <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 10:22:13 by fchwang           #+#    #+#             */
/*   Updated: 2025/09/03 12:02:58 by fchwang          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return (len);
}

/*int	main(void)
{
	char	*text = "Hello 42!";
	int		length;
	char	c;

	length = ft_strlen(text);
	c = length + '0'; // convert int to char (works only for single digit)
	while(1, &c, 1);
	while(1, "\n", 1);
	return (0);
}*/
