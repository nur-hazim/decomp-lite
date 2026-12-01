 void sub_112c(char *a1, char *a2)
{
  char *s1;
  char *s2;
  char c;
  int i;
  s1 = a1;
  s2 = a2;
  i = 0;
  while (1)
  {
    c = *s2;
    if (c == 0)
      break;
    *s1 = c;
    s1++;
    s2++;
    i++;
  }
  *s1 = 0;
  return;
}
