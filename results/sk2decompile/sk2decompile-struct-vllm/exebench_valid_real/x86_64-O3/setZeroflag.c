void _set_type_ipv4(unsigned char *packet) {
  unsigned char type = 0x31;
  unsigned char *type_ptr = packet + 6;
  *type_ptr = type;
}
