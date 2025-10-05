/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vfprintf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 01:36:23 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/05 18:37:41 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "ft_printf_buffer.h"
#include <libft.h>

int	ft_vfprintf(int fd, const char *format, va_list ap)
{
	struct s_ft_printf_buffer	ft_printf_buffer;
	struct s_ft_printf_info		ft_printf_info;
	const char					*format_check_point;
	size_t						format_next;

	ft_printf_buffer_init(&ft_printf_buffer);
	while (*format)
	{
		if (*format == '%')
		{
			format_check_point = format;
			ft_printf_try_consume_flag(&ft_printf_info, format);
			ft_printf_try_consume_width(&ft_printf_info, format);
			ft_printf_try_consume_precision(&ft_printf_info, format);
			ft_printf_info->spec = *format;
			ft_printf_conv(ft_printf_info, ap, ft_printf_buffer);
		}
		else
			ft_printf_buffer_putc(*format);
		format++;
	}
	return (ft_printf_buffer->written);
}

