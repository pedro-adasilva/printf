/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_classifier.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 18:27:36 by pearredo          #+#    #+#             */
/*   Updated: 2025/11/27 14:40:30 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_classifier(const char **format, int *total, va_list args)
{
	*format += 1;
	if (**format == 'c')
		ft_countputchar(va_arg(args, int), &(*total));
	else if (**format == 's')
		ft_countputstr(va_arg(args, char *), &(*total));
	else if (**format == 'd' || **format == 'i')
		ft_countputnbr(va_arg(args, int), &(*total));
	else if (**format == 'u')
		ft_countputnbr_us(va_arg(args, unsigned int), &(*total));
	else if (**format == 'x' || **format == 'X')
		ft_countputhex(**format, va_arg(args, unsigned int), &(*total));
	else if (**format == 'p')
		ft_countputpointer(va_arg(args, unsigned long), &(*total));
	else if (**format == '%')
		ft_countputchar('%', &(*total));
}
