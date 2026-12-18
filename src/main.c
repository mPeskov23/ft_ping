/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpeskov <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 11:11:03 by mpeskov           #+#    #+#             */
/*   Updated: 2026/12/18 11:13:01 by mpeskov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_ping.h"
#include <netdb.h>
#include <netinet/in.h>

int	main(int argc, char **argv)
{
	t_ping	p;

	p = create_ping_struct();
	if (!read_args(argc, argv, &p))
		return (1);
	return (0);
}
