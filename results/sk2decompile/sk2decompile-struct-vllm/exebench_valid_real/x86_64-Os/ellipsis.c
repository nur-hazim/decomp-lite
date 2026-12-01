int _DtHelpCeHideMiddleOfString(unsigned char *str, int len) {
  unsigned char *p;
  int count;
  unsigned char last_byte;
  if (len < 0 || str == NULL) return 0;
  if (len < 3) {
    str[len] = 0;
    return 1;
  }
  count = len - 3;
  last_byte = 0;
  p = str;
  while (count && *p) {
    count--;
    last_byte ^= 1;
    last_byte &= *p >> 7;
    p++;
  }
  if (*p && p[1] && p[2] && p[3]) {
    str[len] = 0;
    p[1] = '.';
    p[2] = '.';
    if (!last_byte && *p < 128) *p = '.';
  }
  return 1;
}
