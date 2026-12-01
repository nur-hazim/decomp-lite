int FUN_001011a0(char *dest, unsigned int value, int base) {
  char buf[10];
  char *p;
  char *q;
  const char hex[] = "0123456789abcdef";
  const char oct[] = "01234567";
  const char dec[] = "0123456789";
  const char *digits;
  int len;
  p = buf + 9;
  *--p = '\0';
  digits = hex;
  switch (base) {
    case 'd':
    case 'i':
    case 'u':
      digits = dec;
      break;
    case 'o':
      digits = oct;
      break;
    case 'x':
    case 'X':
      digits = hex;
      break;
    default:
      return -1;
  }
  q = p;
  do {
    *--q = digits[value & 0xf];
    value >>= 4;
  } while (value != 0);
  len = p - q;
  if (len) memcpy(dest, q, len);
  dest[len] = '\0';
  return len;
}
