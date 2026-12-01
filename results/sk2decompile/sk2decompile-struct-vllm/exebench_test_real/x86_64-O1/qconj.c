unsigned *_crc32_update(unsigned *crc, unsigned *data) {
  data[0] = crc[0];
  unsigned poly = 0x00000001;
  data[1] = crc[1] ^ poly;
  data[2] = crc[2] ^ poly;
  data[3] = crc[3] ^ poly;
  return data;
}
