char *sub_1139(long a1)
{
 char *s;
 int i;
 int j;
 int k;
 int l;
 long a2;
 char a3[64];

 a2 = a1;
 l = 0;
 if (a2 == 0)
  l = 0;
 else
 {
  while (a2 > 0)
  {
   l += a2 % 10;
   a2 /= 10;
  }
 }
 if (l == 0)
 {
  s = malloc(2);
  if (s == (char *)0)
   return (char *)0;
  s[0] = '0';
  s[1] = '\0';
  return s;
 }
 j = 0;
 i = l;
 while (i > 0)
 {
  a3[j++] = (char)(i % 2 + 48);
  i /= 2;
 }
 s = malloc((size_t)j + 1);
 if (s == (char *)0)
  return (char *)0;
 for (k = 0; k < j; k++)
  s[k] = a3[j - 1 - k];
 s[j] = '\0';
 return s;
}
