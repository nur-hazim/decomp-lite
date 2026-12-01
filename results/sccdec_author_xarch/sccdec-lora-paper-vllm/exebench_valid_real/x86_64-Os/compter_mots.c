uchar sub_114c(char *a1, size_t *a2, char *a3, size_t a4)
{
  char *s;
  size_t l;
  size_t w;
  uchar q;
  uchar r;
  uchar t;
  s = a1;
  l = 0;
  w = 0;
  q = 0;
  r = 0;
  t = 0;
  s = a1 + strlen(a1) - 1;
  if (*s == ' ')
  {
    *s = 0;
    s--;
  }
  while (*s == ' ')
    s--;
  while (*s)
  {
    if (*s == '"' || *s == '\'')
      t ^= 1;
    else if (*s == ' ' && !t)
    {
      if (l > w)
        w = l;
      l = 0;
      q++;
    }
    else
      l++;
    s++;
  }
  if (l > w)
    w = l;
  *a2 = w;
  return q;
}
