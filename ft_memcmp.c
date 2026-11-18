/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 07:41:02 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/16 07:58:44 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include "libft.h"

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char *one = (unsigned char *)s1;
	unsigned char *two = (unsigned char *)s2;
	size_t i = 0;

	while (one[i]==two[i] && i<=n)
	{
		i++;
	}

	return(one[i]-two[i]);
}

/*int main()
{
	char positive_one[] = "aabf";
	char positive_two[] = "aaaf";
	char equal_one[] = "cccf";
	char equal_two[] = "cccf";
	char negative_one[] = "dddf";
	char negative_two[] = "ddef";

	printf("%d", memcmp(positive_one, positive_two, 3));
	printf("\n%d", ft_memcmp(positive_one, positive_two, 3));

	printf("\n\n%d", memcmp(equal_one, equal_two, 3));
	printf("\n%d", ft_memcmp(equal_one, equal_two, 3));

	printf("\n\n%d", memcmp(negative_one, negative_two, 3));
	printf("\n%d", ft_memcmp(negative_one, negative_two, 3));
}*/