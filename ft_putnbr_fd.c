/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:53:24 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/26 12:55:36 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_putnbr_fd(int n, int fd)
{
	int nb = n/10;
	int m = n%10;
	char c;

	if (nb > 1)
		ft_putnbr_fd(nb, fd);
	c = '0'+m;
	write (fd, &c, 1);
}

/*int main()
{
	int nb = 26342;

	ft_putnbr_fd(nb, 1);
	return 0;
}*/