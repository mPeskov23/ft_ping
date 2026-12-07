#include "ft_ping.h"
int	main()
{
	printf("Going well\n");
	struct in_addr	*pton = malloc(sizeof(struct in_addr));
	if (inet_pton(AF_INET, "127.0.0.1", pton))
	{
		printf("Pton = %d\n", pton->s_addr);
	}
	else{
		printf("Pton gone wrong\n");
		return (1);
	}
	struct sockaddr_in addr;
	memset(&addr, 0, sizeof(struct sockaddr_in));
	addr.sin_family = AF_INET;
	addr.sin_port = htons(4242);
	addr.sin_addr = *pton;
	printf("Testing sockets\n");
	printf("Port number in network order: %u, address = %u\n", addr.sin_port, addr.sin_addr.s_addr);
	return (0);
}
