unsigned char **_crc_init(unsigned char **crc, unsigned char **c) {
  c[0] = crc[0];
  c[1] = crc[1] ^ 0x100;
  return c;
}
