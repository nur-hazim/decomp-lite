int _crc32_update(unsigned int crc, unsigned int *crc_table) {
  static unsigned int crc_xor = 0x0;
  crc_table[0] = crc;
  crc_table[1] = crc ^ crc_xor;
  crc_xor = crc;
  return 0;
}
