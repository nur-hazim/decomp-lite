int _int2bytes(unsigned int i, unsigned char *bytes) {
  bytes[0] = i >> 24;
  bytes[1] = (i >> 16) & 0xff;
  bytes[2] = (i >> 8) & 0xff;
  bytes[3] = i & 0xff;
  return 0;
}
