/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkubiak <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 20:33:40 by kkubiak           #+#    #+#             */
/*   Updated: 2025/01/29 21:08:39 by kkubiak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	char	*first;
i
	first = NULL;
	while (len != 0)
	{
		if (*big == *little)
		{	
			first = (char *)big;
			while (len != 0 && *big == *little)
			{
				big++;
				little++;
				len--;
				
				if (*little == '\0')
					return (first);
			}
		}
		if (*little = "")
			return (*big);
		big++;
		little++;
		len--;
	}
	return (NULL);
}		
