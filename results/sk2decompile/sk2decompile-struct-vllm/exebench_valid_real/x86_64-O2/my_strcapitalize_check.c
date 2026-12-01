void _check_utf8_char(unsigned char *str, int i, int *flag) {
  if (str[i] >= 0xa0 && str[i] <= 0xbf) {
    if (*flag == 1) {
      str[i] -= 0x20;
      *flag = 0;
    }
  } else if (str[i] >= 0x30 && str[i] <= 0x39) {
    *flag = 0;
  } else if (str[i] >= 0xc0 && str[i] <= 0xdf) {
    *flag = 1;
  }
}
