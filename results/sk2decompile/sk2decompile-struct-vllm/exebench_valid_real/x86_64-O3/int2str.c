char *_ultoa(unsigned long value, char *string, unsigned int radix) {
  char buffer[16];
  char *p, *q, *s;
  unsigned int digit;
  unsigned int negative;
  buffer[15] = 0;
  p = buffer;
  q = buffer + 15;
  s = buffer;
  if (radix < 2 || radix > 36) {
    *string = 0;
    return string;
  }
  negative = 0;
  if (value & 0x80000000) {
    if (radix == 10) negative = 1;
    value = -value;
  }
  do {
    digit = value % radix;
    *p++ = "0123456789abcdefghijklmnopqrstuvwxyz"[digit];
    value /= radix;
  } while (value);
  if (negative) *p++ = '-';
  p--;
  while (p >= s) {
    *string++ = *p--;
    if (!*p) break;
  }
  *string = 0;
  return string;
}
