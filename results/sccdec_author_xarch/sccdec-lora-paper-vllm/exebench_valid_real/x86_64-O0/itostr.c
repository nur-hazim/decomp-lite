 int sub_10f9(char *a1, int a2, int a3)
{
  char *s;
  char *s1;
  char c;
  char c1;
  int result;
  result = 0;
  if (a2 <= 0)
    return result;
  if (a3 < 0)
  {
    *a1 = '-';
    a1 = a1 + 1;
    a2 = a2 - 1;
    result = result + 1;
    a3 = -a3;
  }
  if (a2 <= 0)
    return result;
  s = a1;
  c1 = a3 % 10 + '0';
  *a1 = c1;
  a1 = a1 + 1;
  result = result + 1;
  a2 = a2 - 1;
  if (a2 <= 0)
    return result;
  while (a3 > 0)
  {
    a3 = a3 / 10;
    if (a3 > 0)
    {
      if (a2 > 0)
      {
        *a1 = '\0';
        a1 = a1 - 1;
      }
      else
      {
        c = *s;
        *s = *a1;
        *a1 = c;
        s = s + 1;
        a1 = a1 - 1;
      }
    }
    if (s >= a1)
      return result;
  }
  return result;
}
