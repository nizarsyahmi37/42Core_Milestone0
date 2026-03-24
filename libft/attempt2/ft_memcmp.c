/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:23:56 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 07:23:58 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				cur;
	const unsigned char	*d1;
	const unsigned char	*d2;

	cur = 0;
	d1 = (const unsigned char *)s1;
	d2 = (const unsigned char *)s2;
	if (n == 0)
		return (0);
	while (n--)
	{
		if (d1[cur] != d2[cur])
			return (d1[cur] - d2[cur]);
		cur++;
	}
	return (0);
}
