int _bitmap_to_string(char *buf, unsigned long bitmap) {
  int i, j;
  int bit;
  const char *bits = "abcdefghijklmnopqrstuvwxyzABCDEF";
  i = 0;
  j = 0;
  bit = 0;
  while (bits[bit]) {
    if (bitmap & (1 << bit)) {
      buf[i++] = bits[bit];
    }
    bit++;
  }
  if (i == 0) {
    buf[0] = '0';
    buf[1] = 0;
    i = 2;
  } else {
    buf[i] = 0;
    i++;
  }
  return i;
}
