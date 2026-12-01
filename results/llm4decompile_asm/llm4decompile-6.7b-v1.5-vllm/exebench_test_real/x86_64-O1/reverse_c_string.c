void sub_10f9(char *s)
{
  char *p;
  char c;

  if (s == NULL)
    return;

  p = s;
  while (*p)
    p++;
  p--;

  while (p > s)
  {
    c = *s;
    *s++ = *p;
    *p-- = c;
  }
}
