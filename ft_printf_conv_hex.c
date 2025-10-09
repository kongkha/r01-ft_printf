/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conv_hex.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 20:29:09 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/10 01:41:09 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_conv.h"

static int	ft_max(int a, int b)
{
	if (a > b)
		return (a);
	else
		return (b);
}

void	ft_printf_conv_hex(struct s_ft_printf_info *pf_info, unsigned int num,
	struct s_ft_printf_buffer *pf_buf)
{
	char			buf[11];
	const ssize_t	digits
		= ft_printf_conv_unbrbase(buf, num, "0123456789abcd");
	const ssize_t	num_width = ft_max(digits, pf_info->precision)
		+ 2 * pf_info->alt * num != 0;

	if (pf_info->alt)
		pf_info->pad = ' ';
	if (!pf_info->left && pf_info->width > num_width)
		ft_printf_buffer_pad(pf_buf, pf_info->pad, pf_info->width - num_width);
	if (pf_info->alt && num != 0)
		ft_printf_buffer_write(pf_buf, "0x", 2);
	if (pf_info->precision > digits)
		ft_printf_buffer_pad(pf_buf, '0', pf_info->precision - digits);
	ft_printf_buffer_write(pf_buf, buf, digits);
	if (pf_info->left && pf_info->width > num_width)
		ft_printf_buffer_pad(pf_buf, ' ', pf_info->width - num_width);
}
