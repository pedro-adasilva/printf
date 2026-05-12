/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_countputnbr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 14:00:43 by pedro             #+#    #+#             */
/*   Updated: 2025/11/27 14:40:18 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_countputnbr(int n, int *total)
{
	char	num;
	long	n_long;

	n_long = n;
	if (n_long < 0)
	{
		ft_countputchar('-', &(*total));
		n_long = -n_long;
	}
	if (n_long >= 10)
		ft_countputnbr(n_long / 10, &(*total));
	num = (n_long % 10) + '0';
	ft_countputchar(num, &(*total));
}
