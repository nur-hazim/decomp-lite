bool _parse_hex(char *buf, int start, int *val, int *len) {
  int i;
  int start_i;
  *val = 0;
  i = start;
  start_i = start;
  while (i <= start + 7) {
    if (buf[i] >= '0' && buf[i] <= '9') {
      *val <<= 4;
      *val += buf[i] - '0';
    } else if (buf[i] >= 'A' && buf[i] <= 'F') {
      *val <<= 4;
      *val += buf[i] - 'A' + 10;
    } else if (buf[i] >= 'a' && buf[i] <= 'f') {
      *val <<= 4;
      *val += buf[i] - 'a' + 10;
    } else {
      *len = i - start_i;
      if (*len > 8) *len = 8;
      return i + 1 > start_i;
    }
    i++;
  }
  *len = 8;
  return i + 1 > start_i;
}
