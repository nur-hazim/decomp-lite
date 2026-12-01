void sub_10f9(char *s)
{
  while (*s > 0)
  {
    if (*s >= 'a')
      *s -= 0x20;
    s++;
  }
}
