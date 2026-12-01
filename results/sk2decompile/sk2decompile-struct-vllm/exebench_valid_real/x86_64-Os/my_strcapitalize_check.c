void _check_utf8_char(unsigned char *str, int i, int *state) {
  if (str[i] >= 0xa0 && str[i] <= 0xbf) {
    if (*state == 1) {
      str[i] -= 0x20;
    }
    *state = 0;
  } else if (str[i] >= 0x30 && str[i] <= 0x39) {
    *state = 0;
  } else if (str[i] >= 0xc0 && str[i] <= 0xdf) {
    *state = 1;
  }
}
