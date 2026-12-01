int
sprintf(char *out, const char *format, ...)
{
  char *p = out;
  unsigned int *arg = (unsigned int *)(&format);
  int base;
  char *digits = "0123456789abcdef";
  char *upperdigits = "0123456789ABCDEF";
  char buf[20];
  char *x;
  int n;

  arg++;

  while(*format)
    {
      if (*format != '%')
        {
          *p++ = *format;
          format++;
          continue;
        }

      format++;
      base = 10;
      x = digits;

      if (*format == 'x')
        {
          base = 16;
          format++;
        }
      else if (*format == 'X')
        {
          base = 16;
          x = upperdigits;
          format++;
        }
      else if (*format == 'o')
        {
          base = 8;
          format++;
        }
      else if (*format == 'u')
        {
          base = 10;
          format++;
        }
      else if (*format == 'd')
        {
          base = 10;
          format++;
        }
      else if (*format == 'i')
        {
          base = 10;
          format++;
        }
      else
        return -1;

      n = *arg++;
      itoa(buf, n, base, x);
      while(*buf)
        *p++ = *buf++;
    }

  *p = 0;
  return p - out;
}
