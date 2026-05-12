/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_countputpointer.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:57:50 by pedro             #+#    #+#             */
/*   Updated: 2025/11/27 14:40:15 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_countputpointer(unsigned long n, int *total)
{
	if (n == 0)
	{
		ft_countputstr("(nil)", &(*total));
		return ;
	}
	if (n >= 16)
		ft_countputpointer(n / 16, &(*total));
	if (n < 16)
		ft_countputstr("0x", &(*total));
	ft_countputchar("0123456789abcdef"[n % 16], &(*total));
}
