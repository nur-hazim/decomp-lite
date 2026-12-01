uchar sub_10f9(char *a1, char *a2)
{
  char *s1;
  char *s2;
  uchar i;
  uchar v1;
  uchar v2;
  uchar result;

  s1 = a1;
  s2 = a2;
  i = 0;
  while (1)
  {
    v1 = *s1;
    if (v1 == 0)
      break;
    if (v1 >= 'a' && v1 <= 'z')
      v1 -= 32;
    *s1 = v1;
    s1++;
  }
  while (1)
  {
    v2 = *s2;
    if (v2 == 0)
      break;
    if (v2 >= 'a' && v2 <= 'z')
      v2 -= 32;
    *s2 = v2;
    s2++;
  }
  while (1)
  {
    v1 = *a1;
    if (v1 == 0)
      return 0;
    v2 = *a2;
    if (v2 == 0)
      return 1;
    if (v1 > v2)
      return -1;
    if (v1 < v2)
      return 1;
    a1++;
    a2++;
  }
}
