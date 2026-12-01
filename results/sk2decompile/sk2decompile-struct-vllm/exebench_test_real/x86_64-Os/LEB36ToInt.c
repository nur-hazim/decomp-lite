void _36to10(char *str, int *result) {
  int res = 0;
  int base = 1;
  int digit;
  unsigned char c;
  while ((c = *str) != '\0') {
    digit = (c >= 'A') ? (c & 0x1f) - 'A' + 10 : c & 0xf;
    res += digit * base;
    base *= 36;
    str++;
  }
  *result = res;
}
