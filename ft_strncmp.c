/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 15:09:08 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/12 18:30:27 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*a;
	unsigned char	*b;

	a = (unsigned char *)s1;
	b = (unsigned char *)s2;
	i = 0;
	while (i < n && (a[i] || b[i]))
	{
		if (a[i] != b[i])
			return (a[i] - b[i]);
		i++;
	}
	return (0);
}

// int main()
// {
// 	char s1 [] = "t";
// 	char s2 [] = " ";
// 	int result = ft_strncmp(s1, s2, 3);
// 	if (result > 0)
// 	{
// 		printf("%s is greater than %s\n", s1, s2);
// 	}
// 	if (result < 0)
// 	{
// 		printf("%s is greater than %s\n", s2, s1);
// 	}
// 	if (result == 0)
// 	{
// 		printf("%s is equal to %s\n", s1, s2);
// 	}
// 	return 0;
// }
