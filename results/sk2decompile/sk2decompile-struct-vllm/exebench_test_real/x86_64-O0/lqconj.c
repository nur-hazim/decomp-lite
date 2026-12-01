unsigned char *_crc_xor(unsigned char *crc, unsigned char *xor_crc) {
  xor_crc[0] = crc[0];
  xor_crc[1] = crc[1] ^ 0x10;
  xor_crc[2] = crc[2] ^ 0x10;
  xor_crc[3] = crc[3] ^ 0x10;
  return xor_crc;
}
