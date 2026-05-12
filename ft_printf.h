/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 18:13:22 by pearredo          #+#    #+#             */
/*   Updated: 2025/11/27 14:40:00 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int		ft_printf(const char *format, ...);
void	ft_countputchar(int c, int *total);
void	ft_classifier(const char **format, int *total, va_list args);
void	ft_countputstr(const char *str, int *total);
void	ft_countputnbr(int n, int *total);
void	ft_countputnbr_us(unsigned int n, int *total);
void	ft_countputhex(const char c, unsigned int n, int *total);
void	ft_countputpointer(unsigned long n, int *total);

#endif