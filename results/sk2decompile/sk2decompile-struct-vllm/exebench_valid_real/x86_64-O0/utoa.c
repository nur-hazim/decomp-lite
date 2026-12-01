int FUN_0010118e(char *dest, unsigned int value, int base) {
  char buf[16];
  char *p = buf + 16 - 1;
  const char hex[] = "0123456789ABCDEF";
  const char hex_upper[] = "01234567";
  unsigned int divisor;
  unsigned int remainder;
  const char *digits;
  char *dest_ptr;
  const char digits_dec[] = "0123456789";
  const char *digits_hex;
  unsigned int val;
  val = value;
  switch (base) {
    case 'o':
      divisor = 8;
      break;
    case 'd':
    case 'i':
    case 'u':
      divisor = 10;
      break;
    case 'x':
      divisor = 16;
      digits = hex;
      break;
    case 'X':
      divisor = 16;
      digits = hex_upper;
      break;
    default:
      return -1;
  }
  do {
    switch (divisor) {
      case 8:
        *p = digits_dec[val % 8];
        p--;
        break;
      case 10:
        *p = digits_dec[val % 10];
        p--;
        break;
      case 16:
        *p = digits[val % 16];
        p--;
        break;
    }
    val /= divisor;
    dest_ptr = dest;
  } while (val);
  p++;
  while (p < buf + 16) {
    *dest_ptr = *p;
    dest_ptr++;
    p++;
  }
  *dest_ptr = '\0';
  return dest_ptr - dest;
}
