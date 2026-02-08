/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nramasim <nramasim@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 15:44:36 by nramasim          #+#    #+#             */
/*   Updated: 2026/02/08 15:41:52 by nramasim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*j;
	size_t			i;

	i = 0;
	j = s;
	while (i < n)
	{
		j[i] = 0;
		i++;
	}
}

/*int	main()
{
	char str[50] = "lacoste";
	ft_bzero(str, 4);
	printf ("%s", str);
	return (0);
}*/
