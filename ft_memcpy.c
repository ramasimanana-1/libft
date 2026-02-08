/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nramasim <nramasim@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 15:54:22 by nramasim          #+#    #+#             */
/*   Updated: 2026/02/08 15:42:55 by nramasim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*new_dest;
	unsigned char	*new_src;
	size_t			i;

	new_dest = ((unsigned char *)dest);
	new_src = ((unsigned char *)src);
	i = 0;
	while (i < n)
	{
		new_dest [i] = new_src[i];
		i++;
	}
	return (new_dest);
}

/*int	main()
{
	char src[50] = "bonjour";
	char dest[] = "saluit";
	char *c = ft_memcpy(dest, src, 3);
	printf ("%s", c);
	return (0);
}*/
