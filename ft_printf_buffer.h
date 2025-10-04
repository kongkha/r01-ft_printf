/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_buffer.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 01:31:20 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/03 01:37:18 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_BUFFER_H
# define FT_PRINTF_BUFFER_H
# include <stdbool.h>

struct	s_ft_printf_buffer
{
	char	write_base[BUF_SIZE];
	char	*write_ptr;
	char	*write_end;
	size_t	written;
}
#endif
