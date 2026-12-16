/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_1.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manzar <manzar@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:38:27 by manzar            #+#    #+#             */
/*   Updated: 2026/12/16 18:38:27 by manzar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	is_positive_number(char *arg)
{
	if (*arg == '\0')
		return (1);
	if (*arg == '+')
		arg++;
	while (*arg)
	{
		if (!(*arg >= '0' && *arg <= '9'))
			return (1);
		arg++;
	}
	return (0);
}

int	ft_atoi(char *arg)
{
	long int	result;
	int			i;

	i = 0;
	result = 0;
	if (arg[i] == '+')
		i++;
	while (arg[i])
	{
		result = (result * 10) + (arg[i] - '0');
		if (result > INT_MAX)
			return (-1);
		arg++;
	}
	return (result);
}
