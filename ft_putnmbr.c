/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnmbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 14:07:02 by salkhali          #+#    #+#             */
/*   Updated: 2026/11/10 08:32:15 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnmbr(long nb)
{
	char	*str;
	int		c;

	str = ft_ltoa(nb);
	if (!str)
		return (-1);
	c = ft_putstri(str);
	if (c == -1)
	{
		free(str);
		return (c);
	}
	free(str);
	return (c);
}
