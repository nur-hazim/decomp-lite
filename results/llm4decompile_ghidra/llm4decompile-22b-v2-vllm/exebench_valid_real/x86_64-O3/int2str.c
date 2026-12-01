char *
itoa(int value, char *buffer, int radix)
{







  char *k = "0123456789abcdefghijklmnopqrstuvwxyz";
  char *buf = buffer;
  char *put = buf;
  char *s = buf;
  int sign = 0;
  int i;

  if (radix < 2 || radix > 36)
    {
      *put = 0;
      return (buf);
    }

  if (value < 0 && radix == 10)
    sign = 1;

  i = value;
  do
    {
      *put++ = k[i % radix];
      i /= radix;
    }
  while (i);
  if (sign)
    *put++ = '-';

  *put = 0;






  for (i = 0; s < --put; i++)
    {
      char c = *put;
      *put = *s;
      *s++ = c;
    }

  return (buf);
}
