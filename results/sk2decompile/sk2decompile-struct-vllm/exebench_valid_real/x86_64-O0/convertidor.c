void _long_to_binary(long value, char *buffer) {
  int i = 0;
  int j = 0;
  char tmp[80];
  int negative = 0;
  long v = value;
  if (v < 0) {
    v = -v;
    negative = 1;
  }
  do {
    tmp[i++] = (v % 2) + '0';
    v /= 2;
  } while (v > 0);
  if (negative) {
    tmp[i++] = '-';
  } else {
    tmp[i++] = ' ';
  }
  while (i >= 0) {
    buffer[j++] = tmp[--i];
  }
  buffer[j - 1] = 0;
}
