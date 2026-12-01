char* _ltoa(long value, int width, int* len, char* buffer) {
  long l;
  char* p;
  int i;
  buffer[16] = '\0';
  *len = 0;
  l = -value;
  if (l < 0) l = -l;
  p = buffer + 16;
  i = width;
  do {
    *--p = (char)(l % 10) + '0';
    (*len)++;
    if (i == 0) {
      *--p = '.';
      i = 10;
      (*len)++;
    }
    l /= 10;
  } while (l != 0);
  if (value < 0) {
    *--p = '-';
    (*len)++;
  }
  return p;
}
