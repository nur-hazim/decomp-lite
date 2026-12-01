int _DtUniGetCharCount(unsigned char *str) {
  unsigned char chars[32];
  int i, count = 0;
  int c;
  if (str == NULL) return 0;
  for (i = 0; i < 32; i++) chars[i] = 0;
  for (i = 0; str[i] != 0; i++) {
    c = str[i];
    if (c < 0 || c > 255) continue;
    c -= 32;
    if (c < 0) c += 256;
    if (c >= 32) c -= 256;
    if (chars[c] == 0) {
      chars[c] = 1;
      count++;
    }
  }
  return count;
}
