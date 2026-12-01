void _crc32_update(unsigned int *crc, unsigned int *data) {
  data[0] = crc[1] ^ 0x1020304;
  data[1] = crc[0];
  return;
}
