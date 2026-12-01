int sub_10f9(char *dst, char *src, int max_len)
{
 int i;

 if (max_len <= 0)
  return 0;

 if (src == NULL)
  return 0;

 if (dst == NULL)
  return 0;

 for (i = 0; i < max_len; i++) {
  dst[i] = src[i];
  if (src[i] == '\0')
   break;
 }
 dst[i] = '\0';

 return i;
}
