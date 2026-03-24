/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:24:22 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 07:24:23 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				cur;
	unsigned char		*dest_data;
	const unsigned char	*src_data;

	if (!src || !dest)
		return (0);
	cur = 0;
	dest_data = dest;
	src_data = src;
	while (cur < n)
	{
		dest_data[cur] = src_data[cur];
		cur++;
	}
	return (dest_data);
}
