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
typedef struct s_icmp{
    short   protocol;
    short   type;
    int     checksum;
    int     data[];
}             t_icmp;

typedef struct s_ping{
    int verbose;
    char raw_addr[];
}              t_ping;
#endif
