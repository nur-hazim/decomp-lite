unsigned *_crc32_update(unsigned *crc, unsigned *buf) {
  buf[0] = crc[0];
  buf[1] = crc[1] ^ 0x100;
  buf[2] = crc[2] ^ 0x100;
  buf[3] = crc[3] ^ 0x100;
  return buf;
}
