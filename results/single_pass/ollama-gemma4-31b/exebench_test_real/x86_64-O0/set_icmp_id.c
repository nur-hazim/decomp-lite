#include <arpa/inet.h>
#include <stdint.h>

void set_network_port(void *buffer, uint16_t port) {
    uint16_t net_port = htons(port);
    *((uint16_t *)((char *)buffer + 4)) = net_port;
}
