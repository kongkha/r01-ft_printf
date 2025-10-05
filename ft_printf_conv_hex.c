/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conv_hex.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 20:29:09 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/05 20:36:58 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_conv.h"

void	ft_printf_conv_hex(struct s_ft_prinf_info *pf_info, unsigned int num,
	struct s_ft_printf_buffer *pf_buf)
{
	char	buf[11];
	const size_t	digits = ft_printf_conv_unbrbase(buf, num, base);

	if (pf_info->precision < digits)
		pf_info->precision = digits;
