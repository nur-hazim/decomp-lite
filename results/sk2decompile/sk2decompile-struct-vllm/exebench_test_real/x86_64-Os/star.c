unsigned char *_crc32_update(unsigned char *crc, unsigned char *data) {
  data[0] = crc[0];
  data[1] = crc[1] ^ 0x01;
  data[2] = crc[2] ^ 0x87;
  data[3] = crc[3];
  return data;
}
