unsigned int
uitoa(char *buf, unsigned long i)
{
  unsigned int len = 1;
  unsigned long copy = i;

  while ((copy /= 10UL) != 0UL)
    len++;

  if (buf != NULL)
    {
      register char *p = buf + len;

      while (i > 0UL)
        {
          *--p = (char) ((i % 10UL) + '0');
          i /= 10UL;
        }
    }

  return len;
}
