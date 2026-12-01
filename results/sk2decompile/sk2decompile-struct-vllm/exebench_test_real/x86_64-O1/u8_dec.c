void _utf8_prev(unsigned char *s, int *i) {
  int j = *i - 1;
  *i = j;
  if ((s[j] & 0xc0) != 0x80) return;
  j--;
  *i = j;
  if ((s[j] & 0xc0) != 0x80) return;
  j--;
  *i = j;
  if ((s[j] & 0xc0) == 0x80) j--;
  *i = j;
}
