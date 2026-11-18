/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:30:31 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/16 09:49:22 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_atoi (const char *str)
{
	int n = 0;
	int i = 0;

	while (str[i] >= '0' && str[i] <= '9')
	{
		n = (str[i]-'0') + n*10;
		i++;
	}
	return n;
		
}

/*int main()
{
	char str[] = "132";
	printf("%d", ft_atoi(str));
	return 0;
}*/