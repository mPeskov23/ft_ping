/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ping.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpeskov <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:55:19 by mpeskov           #+#    #+#             */
/*   Updated: 2026/12/18 11:08:01 by mpeskov          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PING_H
# define FT_PING_H
# include <arpa/inet.h>
# include <netdb.h>
# include <netinet/in.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <sys/socket.h>
# include <unistd.h>

typedef struct s_icmp
{
	short	protocol;
	short	type;
	long	checksum;
	char	data[];
}		t_icmp;

typedef struct s_ping
{
	bool	verbose;
	uint8_t	ttl;
	char	raw_addr[];
}		t_ping;

t_ping	create_ping_struct(void);
short	read_args(int argc, char **argv, t_ping *p);
#endif
