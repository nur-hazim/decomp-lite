void _hex2dec(char *hex, int *dec) {
  int digit = 0;
  int value = 0;
  int base = 1;
  while (*hex) {
    if (*hex >= 'A')
      digit = (*hex & 0x1f) - 'A' + 10;
    else
      digit = *hex & 0xf;
    value += digit * base;
    base *= 36;
    hex++;
  }
  *dec = value;
}
