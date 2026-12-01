void _utf8_prev(unsigned char *str, int *pos) {
  int i = *pos - 1;
  *pos = i;
  if ((str[i] & 0xc0) == 0x80) {
    i--;
    *pos = i;
    if ((str[i] & 0xc0) == 0x80) {
      i--;
      *pos = i;
      if ((str[i] & 0xc0) == 0x80) {
        i--;
        *pos = i;
      }
    }
  }
}
