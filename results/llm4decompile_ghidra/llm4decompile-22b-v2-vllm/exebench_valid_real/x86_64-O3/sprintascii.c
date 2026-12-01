int
pack_uint_t (unsigned char *buf, uint_t val)
{
  int i, j;
  const char *chrs = "abcdefghijklmnopqrstuvwxyzABCDEF";

  for (i = 0, j = 0; chrs[i] != '\0'; i++)
    {
      uint_t mask = 1 << i;
      if (val & mask)
        {
          buf[j++] = chrs[i];
        }
    }

  if (j == 0)
    {
      buf[0] = '0';
      buf[1] = '\0';
      return 2;
    }

  buf[j] = '\0';
  return j + 1;
}
