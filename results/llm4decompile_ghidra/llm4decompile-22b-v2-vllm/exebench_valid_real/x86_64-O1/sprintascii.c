int
pack_uint_t (char *buf, uint_t val)
{
  int i, len = 0;
  char *chrs = "abcdefghijklmnopqrstuvwxyzABCDEF";

  for (i = 0; chrs[i]; i++)
    if (val & (uint_t) 1 << i)
      buf[len++] = chrs[i];

  if (len == 0)
    buf[len++] = '0';

  buf[len++] = '\0';

  return len;
}
