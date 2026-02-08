/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nramasim <nramasim@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 13:00:48 by nramasim          #+#    #+#             */
/*   Updated: 2026/02/08 15:43:00 by nramasim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			j;
	unsigned char	*i;

	i = (unsigned char *)s;
	j = 0;
	while (j < n)
	{
		i[j] = (unsigned char )c;
		j++;
	}
	return (s);
}

/*int	main()
{
	char str[50] = "lacoste";
	char*dest;
	dest = ft_memset(str, 't', 4);
	printf ("%s", dest);
	return (0);
}*/
