#include "ft_ping.h"
int	main()
{
	printf("Going well\n");
	struct in_addr	*pton = malloc(sizeof(struct in_addr));
	if (inet_pton(AF_INET, "127.0.0.1", pton))
	{
		printf("Pton = %d\n", pton->s_addr);
	}
	printf("Testing endianes\n");
	uint32_t network = htonl(pton->s_addr);
	uint32_t host = ntohl(network);

	printf("Host order: %u, network order: %u\n", host, network);
	return (0);
}
