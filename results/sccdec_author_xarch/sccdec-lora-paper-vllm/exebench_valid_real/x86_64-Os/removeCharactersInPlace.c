 void sub_10f9(char *a1, char *a2)
{
  char *s1;
  char *s2;
  char c1;
  char c2;
  s1 = a1;
  s2 = a2;
  while (1)
  {
    c1 = *s1;
    if (c1 == 0)
      break;
    c2 = *s2;
    if (c2 == 0)
      break;
    if (c1 != c2)
    {
      *s1 = c1;
      s1++;
    }
    s2++;
  }
  *s1 = 0;
  return;
}
