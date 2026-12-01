int _copy_callsign(unsigned char *dest, unsigned char *src) {
  int i;
  for (i = 0; i < 14; i++) {
    if (src[i] != '*') {
      dest[i] = src[i];
    }
  }
  return 0;
}
