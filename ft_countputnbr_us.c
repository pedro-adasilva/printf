/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_countputnbr_us.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:00:13 by pedro             #+#    #+#             */
/*   Updated: 2025/11/27 14:40:21 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_countputnbr_us(unsigned int n, int *total)
{
	char	num;

	if (n >= 10)
		ft_countputnbr(n / 10, &(*total));
	num = (n % 10) + '0';
	ft_countputchar(num, &(*total));
}
