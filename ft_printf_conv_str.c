/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conv_str.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 18:46:43 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/05 19:32:26 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_conv.h"
#include "ft_printf_buffer.h"

void	ft_printf_conv_str(struct s_ft_prinf_info *pf_info, char *str,
	struct s_ft_printf_buffer *pf_buf)
{
	ssize_t	pad_width;
	ssize_t	slen;

	if (!str)
	{
		if (pf_info->precision >= 6)
			str = "(null)";
		else
			str = "";
	}
	slen = ft_strlen(str);
	if (pf_info->precision < slen)
		slen = precision;
	pad_width = pf_info->width - slen;
	if (!pf_info->left && pad_width > 0)
		pf_printf_buffer_pad(pf_buffer, ' ', pad_width);
	pf_printf_buffer_write(pf_buf, str, slen);
	if (pf_info->left && pad_width > 0)
		pf_printf_buffer_pad(pf_buffer, ' ', pad_width);
}
