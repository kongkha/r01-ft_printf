/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vfprintf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 01:36:23 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/05 00:12:45 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "ft_printf_buffer.h"
#include <libft.h>

static char	*skip_isdigit(char *str)
{
	while (ft_isdigit(*str))
		++str;
	return (str)
}

void	ft_printf_get_flag(struct s_ft_printf_info *ft_printf_info,
	const char *format)
{
	static const char	map_table[128] = { ['#'] = 2, ['0'] = 1, ['-'] = 3,
		[' '] = 4, ['+'] = 5 };
	static const void	*set_table[] = {
		[table['#']] = &ft_printf_info->alt,
		[table['-']] = &ft_printf_info->left,
		[table[' ']] = &ft_printf_info->space,
		[table['+']] = &ft_printf_info->showsign
	};

	while (map_table[*format])
	{
		if (*format == '0')
			ft_printf_info->pad = '0';
		else
			set_table[map_table[*format]] = 1;
		++format;
	}
}

void	ft_printf_get_width(struct s_ft_printf_info *ft_printf_info,
	const char *format)
{
	if (ft_isdigit(*format))
		ft_printf_info->width = atoi(format);
}

void	ft_printf_get_precision(struct s_ft_printf_info *ft_printf_info,
	const char *format)
{
	if (*format++ == '.')
		ft_printf_info->precision = atoi(format);
}

static size_t	count_digits(int num, int base_n)
{
	size_t	digits;

	digits = 1;
	while (num)
	{
		num /= base_n;
		digits++;
	}
	return (digits);
}

static size_t	ft_printf_conv_nbrbase(char *buf, int num, char *base)
{
	const int		neg = 1 - (2 * (n < 0));
	const int		base_n = ft_strlen(base);
	const size_t	digits = count_digits(num, base_n);

	buf += digits;
	buf-- = '\0';
	while (1)
	{
		*buf = base[(n % base) * neg];
		num /= base;
		if (!n)
			break ;
		--buf;
	}
	return (digits)
}

static size_t	ft_printf_conv_unbrbase(char *buf, unsigned int num, char *base)
{
	const size_t	base_n = ft_strlen(base);
	const size_t	digits = count_digits(num, base_n);

	buf += digits;
	buf-- = '\0';
	while (1)
	{
		*buf = base[(n % base)];
		num /= base;
		if (!n)
			break ;
		--buf;
	}
	return (digits)
}

static bool	ft_printf_conv(va_list ap, struct s_ft_printf_info *pf_info
	const char *format, struct s_ft_printf_buffer *pf_buf)
{
	char	buf[11];
	int		digits;
	int		remaining;
	int		num;

// c and s are edge case
	if (ch == 'c')
	{
		*buf = ch;
		digits = 1;
	}
	else if (ch == 's')
	{
		buf = va_arg(ap, char *);
		digits = ft_strlen(buf);
	}
	else if (ch == 'i' || ch == 'd')
	{
		num = va_arg(ap, int)
		digits = ft_printf_conv_nbrbase(buf, num,
			"0123456789");
		if (num < 0)
			digits += ft_printf_putc(pf_buf, '-');
		else if (pf_info->showsign)
			digits += ft_printf_putc(pf_buf, '+');
		else if (pf_info->space)
			digits += ft_printf_putc(pf_buf, ' ');
	}
	else if (ch == 'u')
		digits = ft_printf_conv_unbrbase(buf, va_arg(ap, unsigned int),
			"0123456789");
	else if (ch == 'p' || ch == 'x')
		digits = ft_printf_conv_unbrbase(buf, va_arg(ap, unsigned int),
			"0123456789abcd");
	else if (ch == 'X')
		digits = ft_printf_conv_unbrbase(buf, va_arg(ap, unsigned int),
			"0123456789ABCD");
	if (!pf_info->left)
		if (pf_info->precision < pf_info->width)
			ft_printf_buffer_pad(pf_buf, ' ', pf_info->width)
		else
			ft_printf_buffer_pad(pf_buf, ' ', pf_info->precision)
	if (ch == 'p' || (pf_info->alt && (ch == 'x' || ch == 'X')))
	{
		digits += 2;
		ft_printf_putc(pf_buf, '0');
		ft_printf_putc(pf_buf, ch);
	}
	if (pf_info->precision > digits)
		ft_printf_buffer_pad(pf_buf, pf_info->pad, pf_info->precision - digits);
	pf_printf_buffer_write(pf_buf, buf, digits);
	return (true);
}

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
			ft_printf_get_flag(&ft_printf_info, format);
			ft_printf_get_width(&ft_printf_info, format);
			ft_printf_get_precision(&ft_printf_info, format);
			if (!ft_printf_conv(ap, ft_printf_info))
			{
				format = format_check_point;
				if (!ft_printf_buffer_putc(&ft_printf_buffer, *format++))
					return (-1);
			}
		}
		else
			// TODO: Write until '%' or '\0'
		format++;
	}
	return (ft_printf_buffer->written);
}

