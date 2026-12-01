int sub_10f9(char *dst, char *src, int len)
{
 int i;

 if (len <= 0 || src == NULL || dst == NULL) {
  if (dst != NULL)
   *dst = '\0';
  return 0;
 }

 for (i = 0; src[i] != '\0' && i < len - 1; i++)
  dst[i] = src[i];
 dst[i] = '\0';

 return i;
}
