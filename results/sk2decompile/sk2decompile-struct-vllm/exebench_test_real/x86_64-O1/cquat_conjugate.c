void _calc_crc(unsigned char *crc, unsigned char *data) {
  unsigned char xor_value = 0x01;
  crc[0] = data[0] ^ xor_value;
  crc[1] = data[1] ^ xor_value;
  crc[2] = data[2] ^ xor_value;
  crc[3] = data[3];
}
