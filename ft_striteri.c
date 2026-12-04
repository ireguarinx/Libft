/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:49:42 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:31:53 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		f(i, s + i);
		i++;
	}
}

/*void test (unsigned int i, char *s)
{
	if (i<5)
		*s='1';
}

int main()
{
	char string[] = "Hello world";

	ft_striteri(string, test);

	printf("%s", string);

	return 0;
}*/