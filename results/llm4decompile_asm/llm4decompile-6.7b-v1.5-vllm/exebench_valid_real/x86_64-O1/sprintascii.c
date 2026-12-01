int sub_112e(char *dest, unsigned long mask)
{
 int i, j;
 char *src = "0123456789abcdef";

 for (i = 0, j = 0; src[i]; i++)
  if (mask & (1 << i))
   dest[j++] = src[i];
 if (j == 0)
  dest[j++] = '0';
 dest[j] = 0;
 return j;
}
