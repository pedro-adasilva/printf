/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_countputhex.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:58:21 by pedro             #+#    #+#             */
/*   Updated: 2025/11/27 14:40:24 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_countputhex(const char c, unsigned int n, int *total)
{
	if (c == 'x')
	{
		if (n >= 16)
			ft_countputhex(c, n / 16, &(*total));
		ft_countputchar("0123456789abcdef"[n % 16], &(*total));
	}
	else
	{
		if (n >= 16)
			ft_countputhex(c, n / 16, &(*total));
		ft_countputchar("0123456789ABCDEF"[n % 16], &(*total));
	}
}
