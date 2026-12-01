 void sub_10f9(char *a1, char *a2)
{
  int i;
  int j;
  char c;
  char *s;
  char *t;
  i = 0;
  j = 0;
  while (1)
  {
    c = a1[i];
    if (c == 0)
      break;
    s = a2;
    while (1)
    {
      t = s;
      c = *s;
      if (c == 0)
        break;
      if (c == a1[i])
      {
        i++;
        break;
      }
      s++;
    }
    if (t == s)
    {
      a1[j] = a1[i];
      j++;
    }
    i++;
  }
  a1[j] = 0;
  return;
}
