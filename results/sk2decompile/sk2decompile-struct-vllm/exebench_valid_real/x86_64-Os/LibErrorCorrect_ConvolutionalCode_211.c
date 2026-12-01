int _crc32_update(unsigned int crc, unsigned int *crc_ptr) {
  static unsigned int crc_table_init = 0;
  crc_ptr[0] = crc;
  crc_ptr[1] = crc ^ crc_table_init;
  crc_table_init = crc;
  return 0;
}
