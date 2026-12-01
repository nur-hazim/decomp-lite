int _DtHelpCeCountUniqueChars(unsigned char *str) {
  unsigned char chars[32];
  int i, c;
  int count;
  if (str == NULL) return 0;
  for (i = 0; i < 32; i++) chars[i] = 0;
  count = 0;
  for (i = 0; str[i] != 0; i++) {
    c = str[i];
    if (c < 32) c += 32;
    if (c >= 32) c -= 32;
    if (chars[c] == 0) {
      chars[c] = 1;
      count++;
    }
  }
  return count;
}
