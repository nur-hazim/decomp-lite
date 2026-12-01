void sub_112c(char *dst, char *src, int len)
{
 int i;

 for (i = 0; i < len && src[i]; i++)
  dst[i] = src[i];
 dst[i] = 0;
}
