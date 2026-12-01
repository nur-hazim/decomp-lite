int
sprintf(char *str, const char *fmt, ...)
{
  char *s;
  int i;
  va_list ap;
  char buf[17];
  char *bp = buf + 16;
  const char *digits = "0123456789abcdef";
  const char *digits_upper = "0123456789ABCDEF";

  s = str;
  while (*fmt) {
    if (*fmt != '%') {
      *s++ = *fmt++;
      continue;
    }
    fmt++;

    switch (*fmt) {
    case 'o':
      i = 8;
      break;
    case 'x':
      i = 16;
      digits = digits;
      break;
    case 'X':
      i = 16;
      digits = digits_upper;
      break;
    case 'd':
    case 'i':
    case 'u':
      i = 10;
      break;
    default:
      return -1;
    }

    do {
      if (i == 16) {
        *--bp = digits[ap % i];
      } else {
        switch (i) {
        case 8:
          *--bp = '0' + (ap % i);
          break;
        case 10:
          *--bp = '0' + (ap % i);
          break;
        case 16:
          *--bp = digits[ap % i];
          break;
        }
      }
      ap /= i;
    } while (ap);

    while (bp < buf + 16) {
      *s++ = *bp++;
    }

    fmt++;
  }

  *s = '\0';
  return s - str;
}
