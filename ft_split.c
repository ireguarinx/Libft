/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:43:08 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:22:19 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_countwords(char const *str, char c)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] == c)
			i++;
		if (str[i] != c && str[i] != '\0')
			count++;
		while (str[i] != c && str[i] != '\0')
			i++;
	}
	return (count);
}

static int	ft_lenpos(char const *s, char c, int pos)
{
	int	i;
	int	p;
	int	len;

	i = 0;
	p = 0;
	len = 0;
	while (p != pos)
	{
		if (s[i] == c && s[i + 1] != c)
		{
			p++;
		}
		i++;
	}
	while (s[i] != c && s[i] != '\0')
	{
		len++;
		i++;
	}
	return (len);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		j;
	int		n;
	char	*str;
	int		p;
	int		h;
	int		count;
	char	**split;

	i = 0;
	j = 0;
	n = 0;
	p = 0;
	h = 0;
	*str = (char *)s;
	count = ft_countwords(s, c);
	**split = malloc(sizeof(char *) * count);
	while(p < count)
	{
		split[p] = malloc(sizeof(str[0]) * ft_lenpos(s, c, p));
		p++;
	}
	while (str[h] != '\0')
	{
		while (str[h] != c && str[h] != '\0')
		{
		split[i][j] = str[h];
		j++;
		n++;
		h++;
		}
		j = 0;
		h++;
		i++;
		n++;
	}

	return(split);
}

int main()
{
	char s[] = "aa bb";
	char c = ' ';
	int i;
	
	char **split = ft_split(s, c);
	
	printf("%s\n", split[0]);
	printf("%s\n", split[1]);

	i = 0;
	while (split[i] != NULL)
	{
		free(split[i]);
		i++;
	}
	free(split);
}