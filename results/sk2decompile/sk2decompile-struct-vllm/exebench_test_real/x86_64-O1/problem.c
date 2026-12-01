void _crc32_update(unsigned char *crc, unsigned char *data,
                   unsigned char *buffer) {
  unsigned long *p = (unsigned long *)data;
  unsigned long *q = (unsigned long *)buffer;
  q[1] = p[1];
  q[0] = p[0] ^ 0x01010101;
}
