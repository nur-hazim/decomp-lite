int _DtCountUniqueChars(unsigned char *str) {
  unsigned char chars[64];
  unsigned char c;
  int count = 0;
  int i;
  if (str == NULL) return 0;
  for (i = 0; i < 64; i++) chars[i] = 0;
  count = 0;
  while ((c = *str) != 0) {
    if (c >= 'A' && c <= 'Z') c += 32;
    if (chars[c] == 0) {
      chars[c] = 1;
      count++;
    }
    str++;
  }
  return count;
}
