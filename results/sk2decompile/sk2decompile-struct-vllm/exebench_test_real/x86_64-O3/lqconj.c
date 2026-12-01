unsigned char *_crc_xor(unsigned char *crc, unsigned char *xor_crc) {
  unsigned long xor_value = 0x00000100;
  xor_crc[0] = crc[0];
  xor_crc[1] = crc[1] ^ xor_value;
  xor_crc[2] = crc[2] ^ xor_value;
  xor_crc[3] = crc[3] ^ xor_value;
  return xor_crc;
}
