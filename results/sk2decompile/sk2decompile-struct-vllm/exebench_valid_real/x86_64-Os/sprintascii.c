int _bitmap_to_string(char *buf, unsigned long bitmap) {
  int i, j;
  const char *map = "abcdefghijklmnopqrstuvwxyzABCDEF";
  for (i = j = 0; map[i]; i++) {
    if (bitmap & (1 << i)) {
      buf[j++] = map[i];
    }
  }
  if (j == 0) {
    buf[0] = '0';
    j = 1;
  }
  buf[j] = 0;
  return j + 1;
}
