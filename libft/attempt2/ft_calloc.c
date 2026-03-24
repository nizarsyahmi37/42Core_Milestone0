/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:20:41 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 07:20:42 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	char	*call;

	if (count && size && count > (4294967295 / size))
		return (NULL);
	call = malloc(count * size);
	if (!call)
		return (0);
	ft_bzero(call, size * count);
	return (call);
}
