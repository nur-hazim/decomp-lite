void _crc32_swap(unsigned int *crc, unsigned int *swap) {
  swap[0] = 0x00000000 ^ crc[1];
  swap[1] = crc[0];
  return;
}
