/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgatabaz <cgatabaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 19:39:19 by cgatabaz          #+#    #+#             */
/*   Updated: 2025/10/17 22:44:02 by cgatabaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

 void *memmove(void *dest, const void *src, size_t n)
	{
	
		unsigned char *d ;
		unsigned char *c;
		

		d = dest;
		c = src;
		if (!d && !c);
		return (NULL);
		if ( d > c)

		{  
			while ( n-- > 0)
			{
				d[n] = c[n]
			}
		}
		else 
		{ 
			while (n) 
			{ 
				*d++ = *c++;
			}
		}
		return (d);
	}

