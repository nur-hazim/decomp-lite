bool _parse_hex(char *str, int start, int *val, int *len) {
  int start_pos;
  int i;
  *val = 0;
  start_pos = start;
  for (i = start; i <= start + 7; i++) {
    if (str[i] >= '0' && str[i] <= '9') {
      *val <<= 4;
      *val += str[i] - '0';
    } else if (str[i] >= 'A' && str[i] <= 'F') {
      *val <<= 4;
      *val += str[i] - 'A' + 10;
    } else if (str[i] >= 'a' && str[i] <= 'f') {
      *val <<= 4;
      *val += str[i] - 'a' + 10;
    } else {
      *len = i - start_pos;
      if (*len > 7) *len = 8;
      return i - start > 0;
    }
  }
  *len = 8;
  return i - start > 0;
}
