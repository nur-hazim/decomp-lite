int _strcpy(unsigned char *dest, unsigned char *src) {
  int i = 0;
  for (int j = 0; j < 4; j++) {
    dest[j] = src[j];
    if (src[j] == 0) {
      return i + j;
    }
  }
  return _strcpy(dest + 4, src + 4) + 4;
}
