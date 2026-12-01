void _init_header(unsigned char **header, unsigned char **data) {
  *header = (unsigned char *)"\x00\x00\x00\x00";
  *header += 4;
  *data = (unsigned char *)"\x00\x00\x00\x00";
}
