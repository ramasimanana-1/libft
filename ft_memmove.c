/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nramasim <nramasim@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 16:35:46 by nramasim          #+#    #+#             */
/*   Updated: 2026/02/08 15:42:58 by nramasim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*a;
	const unsigned char	*b;

	b = src;
	a = dest;
	if (a < b)
	{
		while (n--)
			*a++ = *b++;
	}
	else
	{
		while (n--)
			a[n] = b[n];
	}
	return (dest);
}

/*int main()
{
	char t[] = "Hellowow";
	char l[] = "Hellowow";
	char *dest1 = ft_memmove(t, t + 1, 5);
	printf("t: %s\n", dest1);
	char *dest2 = ft_memmove(l, l + 1, 5);
	printf("l: %s", dest2);
	return (0);
}*/
