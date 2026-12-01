char* _ltoa(long value, int width, int* len, char* buffer) {
  long v;
  int w;
  buffer[16] = '\0';
  buffer += 16;
  v = -value;
  if (v < 0) v = -v;
  *len = 0;
  w = width;
  do {
    buffer[-1] = '0' + (v % 10);
    (*len)++;
    if (w == *len) {
      buffer[-2] = '.';
      w = 0;
      (*len)++;
      buffer -= 2;
    } else {
      buffer--;
    }
    v /= 10;
  } while (v != 0 || w != 0);
  if (value < 0) {
    buffer[-1] = '-';
    buffer--;
    (*len)++;
  }
  return buffer;
}
