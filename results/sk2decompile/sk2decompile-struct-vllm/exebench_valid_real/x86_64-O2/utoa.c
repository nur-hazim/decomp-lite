int _itoa(char *buf, unsigned int value, int base) {
  char tmp[16];
  char *end;
  char *p;
  int radix;
  int len;
  const char hex[] = "0123456789abcdef";
  const char oct[] = "01234567";
  const char *digits;
  switch (base) {
    case 'o':
      radix = 8;
      digits = oct;
      break;
    case 'd':
    case 'i':
    case 'u':
      radix = 10;
      digits = NULL;
      break;
    case 'x':
      radix = 16;
      digits = hex;
      break;
    case 'X':
      radix = 16;
      digits = hex;
      break;
    default:
      return -1;
  }
  end = tmp + sizeof(tmp);
  p = end - 1;
  while (value >= radix) {
    if (digits) {
      *p-- = digits[value % radix];
    } else {
      *p-- = '0' + (value % radix);
    }
    value /= radix;
  }
  *p-- = '0' + value;
  p++;
  len = end - p;
  if (p < end) {
    memcpy(buf, p, len);
    buf += len;
  }
  *buf = '\0';
  return len;
}
