void set_udp_port(uint8_t *buffer, uint16_t port)
{
    *((uint16_t*)(buffer + 4)) = htons(port);
}
