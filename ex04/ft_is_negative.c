/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tamamart <tamamart@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 11:40:19 by tamamart          #+#    #+#             */
/*   Updated: 2025/07/14 13:29:27 by tamamart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int num)
{
	if (num >= 0)
		write(1, "P", 1);
	else
		write(1, "N", 1);
}

/*int	main(void)
{
	ft_is_negative(-0);
	return (0);
}*/
