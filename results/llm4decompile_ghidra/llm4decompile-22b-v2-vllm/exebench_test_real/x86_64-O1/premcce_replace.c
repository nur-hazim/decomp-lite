int FUN_0010112e(char *dst, char *src)
{
 int i;
 for (i = 0; i < 14; i++)
  if (src[i] != '*')
   dst[i] = src[i];
 return 0;
}
