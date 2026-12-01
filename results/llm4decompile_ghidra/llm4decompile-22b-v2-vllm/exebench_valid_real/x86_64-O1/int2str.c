char *
itoa(int value, char *buffer, int radix)
{







  char *k = "0123456789abcdefghijklmnopqrstuvwxyz";
  char *p = buffer;
  char *q = p;
  char *s = p;
  int sign = 0;
  int digit;

  *p = 0;

  if (radix < 2 || radix > 36)
    {
      *++p = 0;
      return buffer;
    }

  if (value < 0)
    {
      sign = 1;
      value = -value;
    }

  if (value == 0)
    {
      *p++ = '0';
      *p = 0;
      return buffer;
    }

  while (value > 0)
    {
      digit = value % radix;
      *p++ = k[digit];
      value /= radix;
    }

  if (sign)
    {
      *p++ = '-';
    }

  *p-- = 0;

  while (p >= s)
    {
      digit = *p;
      *p-- = *q;
      *q++ = digit;
      if (!*p)
 break;
    }

  return buffer;
}
