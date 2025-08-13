/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkubiak <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 19:13:48 by kkubiak           #+#    #+#             */
/*   Updated: 2025/01/22 19:14:39 by kkubiak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *src)
{
	unsigned int	size;
	char			*dup;
	char			*temp_ptr;

	if (!src)
		return (NULL);
	size = 0;
	while (src[size])
	{
		size++;
	}
	dup = (char *)malloc((size + 1) * sizeof(char));
	if (!dup)
		return (NULL);
	temp_ptr = dup;
	while (*src)
	{
		*temp_ptr = *src;
		temp_ptr++;
		src++;
	}
	*temp_ptr = '\0';
	return (dup);
}
