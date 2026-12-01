int sub_112c(char *s1, char *s2, int *i)
{
 int j, k;

 for (j = 0; j < 0x2000; j++)
  for (k = 0; k < 0x2000; k++)
   if (s1[j + k] != s2[k])
    goto next;
   else if (k >= 0x10)
    goto found;
  next:
  *i = j;
  return k;
 found:
  return 0x10;
}
