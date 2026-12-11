#include "ft_ping.h"
#include <netdb.h>
#include <netinet/in.h>
int main(int argc, char **argv) {
  if (argc != 2)
    return 2;
  printf("Going well\n");
  struct addrinfo hints, *res;
  char ipstr[INET_ADDRSTRLEN];
  int status;
  memset(&hints, 0, sizeof(hints));
  hints.ai_family = AF_INET;
  hints.ai_socktype = SOCK_STREAM;
  if ((status = getaddrinfo(argv[1], NULL, &hints, &res)) != 0) {
    fprintf(stderr, "getaddrinfo: %s\n", gai_strerror(status));
    return (1);
  }
  struct sockaddr_in result;
  result = *(struct sockaddr_in *)res->ai_addr;
  inet_ntop(AF_INET, &result.sin_addr, ipstr, sizeof(ipstr));
  printf("The ip for %s = %s\n", argv[1], ipstr);
  freeaddrinfo(res);
  printf("Testing socket creation: \n");
  int sock_fd = socket(AF_INET, SOCK_RAW, IPPROTO_ICMP);
  int ttl = 128;
  if (setsockopt(sock_fd, IPPROTO_ICMP, IP_TTL, &ttl, sizeof(ttl)) < 0)
    printf("Error in setsockopt\n");
  printf("The new socket has a descriptor %d\n", sock_fd);
  close(sock_fd);
  return (0);
}
