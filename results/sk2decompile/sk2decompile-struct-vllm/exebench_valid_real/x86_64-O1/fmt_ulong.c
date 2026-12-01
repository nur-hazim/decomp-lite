int _ultoa(char *buffer, unsigned long value) {
  int len = 1;
  unsigned long v = value;
  char *p;
  while (v >= 10) {
    len++;
    v /= 10;
  }
  p = buffer + len;
  if (buffer != NULL) {
    v = value;
    while (v >= 10) {
      *--p = (char)(v % 10) + '0';
      v /= 10;
    }
  }
  return len;
}
