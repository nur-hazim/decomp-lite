char *FUN_00101119(int value, char *string, unsigned int base) {
  char buffer[33];
  char *p, *q;
  unsigned int uvalue;
  unsigned int i;
  unsigned char negative;
  p = buffer;
  for (i = 0; i < 33; i++) *p++ = '\0';
  if (base < 2 || base > 36) {
    *string = '\0';
    return string;
  }
  negative = 0;
  if (base == 10 && value < 0) negative = 1;
  if (negative) value = -value;
  p = buffer;
  uvalue = (unsigned int)value;
  do {
    *p++ = "0123456789abcdefghijklmnopqrstuvwxyz"[uvalue % base];
    uvalue /= base;
  } while (uvalue);
  if (negative) *p++ = '-';
  q = string;
  while (--p >= buffer) *q++ = *p;
  *q = '\0';
  return string;
}
