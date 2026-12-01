void _str2int(char *str, int *val) {
  int digit;
  int value;
  int base;
  char *p;
  value = 0;
  base = 1;
  p = str;
  while (*p != '\0') {
    if (*p >= 'A') {
      digit = (*p & 0x1f) - 'A' + 10;
    } else {
      digit = *p & 0xf;
    }
    value += digit * base;
    base *= 36;
    p++;
  }
  *val = value;
}
