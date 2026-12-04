/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:53:24 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:09:20 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	int		nb;
	int		m;
	char	c;

	nb = n / 10;
	m = n % 10;
	if (nb > 1)
		ft_putnbr_fd(nb, fd);
	c = '0' + m;
	write (fd, &c, 1);
}

/*int main()
{
	int nb = 26342;

	ft_putnbr_fd(nb, 1);
	return 0;
}*/