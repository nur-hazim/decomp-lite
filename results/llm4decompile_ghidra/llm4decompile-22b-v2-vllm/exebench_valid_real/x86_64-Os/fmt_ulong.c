unsigned int
uitoa(char *buf, unsigned long i)
{
  unsigned int len = 1;
  unsigned long t = i;

  while ((t /= 10UL) != 0UL)
    len++;

  if (buf != NULL)
  {
    do
    {
      *--buf = '0' + (i % 10UL);
      i /= 10UL;
    }
    while (i != 0UL);
  }

  return len;
}
