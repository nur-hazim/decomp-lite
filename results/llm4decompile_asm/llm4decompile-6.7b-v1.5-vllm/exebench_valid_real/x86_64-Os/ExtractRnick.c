int sub_10f9(char *dst, char *src)
{
 int i;

 if (*src != ':')
  return 0;
 src++;
 for (i = 0; src[i] && src[i] != '!'; i++)
  dst[i] = src[i];
 dst[i] = 0;
 if (dst[0] < '0')
  return 0;
 return 1;
}
