/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 15:09:08 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/13 15:09:48 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "libft.h"

int	ft_strcmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;
	int				reminder;
	int				division;

	i = 0;
	while (i < n)
	{
		i++;
		reminder = s1 [i] % s2 [i];
		division = s1 [i] / s2 [i];
		if (s1[i] != s2[i])
		{
			if (division >= 1 && reminder != 0)
				return (1);
			else if (division < 1 && reminder != 0)
				return (-1);
			else
				return (0);
		}
	}
	return (2);
}

/*int main()
{
	char s1 [] = "ABCD";
	char s2 [] = "ABCE";
	char z1 [] = "ABCDE";
	char z2 [] = "ABDDF";
	char x1 [] = "ABC";
	char x2 [] = "AB";
	int result;

	result = ft_strcmp(s1, s2, 3);

	if (result > 0)
	{
		printf("%s is greater than %s\n", s1, s2);
	}

	if (result < 0)
	{
		printf("%s is greater than %s\n", s2, s1);
	}

	if (result == 0)
	{
		printf("%s is equal to %s\n", s1, s2);
	}

	result = ft_strcmp(z1, z2, 3);

	if (result > 0)
	{
		printf("%s is greater than %s\n", z1, z2);
	}

	if (result < 0)
	{
		printf("%s is greater than %s\n", z2, z1);
	}

	if (result == 0)
	{
		printf("%s is equal to %s\n", z1, z2);
	}

	result = ft_strcmp(x1, x2, 3);

	if (result > 0)
	{
		printf("%s is greater than %s\n", x1, x2);
	}

	if (result < 0)
	{
		printf("%s is greater than %s\n", x2, x1);
	}

	if (result == 0)
	{
		printf("%s is equal to %s\n", x1, x2);
	}

	return 0;
}*/