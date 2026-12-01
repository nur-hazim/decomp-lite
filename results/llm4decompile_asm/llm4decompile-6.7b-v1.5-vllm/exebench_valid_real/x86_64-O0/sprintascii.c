int sub_116e(char *dest, unsigned long mask)
{
 int i, j;
 char *src;

 j = 0;
 src = "0123456789abcdef";
 for (i = 0; src[i]; i++)
  if (mask & (1 << i))
   dest[j++] = src[i];
 if (!j)
  dest[j++] = '0';
 dest[j++] = '\0';
 return j;
}
