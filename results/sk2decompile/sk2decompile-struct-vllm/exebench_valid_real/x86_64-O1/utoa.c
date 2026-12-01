int __printf_itoa(char *buf, unsigned int value, int base, int size, int precision,
                  const char *format) {
  char tmp[12];
  char *start, *end;
  unsigned int v;
  int b;
  const char hex[] = "0123456789abcdef";
  const char oct[] = "01234567";
  const char dec[] = "0123456789";
  const char *digits;
  const char hex_upper[] = "0123456789";
  (void)size;
  (void)precision;
  v = value;
  digits = hex;
  switch (base) {
    case 'o':
      b = 8;
      break;
    case 'd':
    case 'i':
    case 'u':
      b = 10;
      digits = dec;
      break;
    case 'x':
      b = 16;
      digits = hex;
      break;
    case 'X':
      b = 16;
      digits = hex_upper;
      break;
    default:
      return -1;
  }
  start = tmp + 11;
  end = start;
  do {
    if (b == 10) {
      *--end = digits[v % b];
    } else if (b == 16) {
      *--end = digits[v & 0xf];
    } else {
      *--end = digits[v & 0x7];
    }
    v /= b;
  } while (v);
  while (end < start) {
    *buf++ = *end++;
  }
  *buf = '\0';
  return buf - tmp - 1;
}
