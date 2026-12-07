#include "ft_ping.h"
int	main()
{
	printf("Going well\n");
	struct in_addr	*pton = malloc(sizeof(struct in_addr));
	if (inet_pton(AF_INET, "8.8.8.8", pton))
	{
		printf("Pton = %d\n", pton->s_addr);
	}
	else
	{
		printf("Ptone wrong\n");
	}
	return (0);
}
