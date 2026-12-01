void _crc_xor(unsigned int *crc, unsigned int *xor_value) {
  xor_value[0] = crc[1] ^ 0x1000;
  xor_value[1] = crc[0];
  return;
}
