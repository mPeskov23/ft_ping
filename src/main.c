#include "ft_ping.h"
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
  return (0);
}
