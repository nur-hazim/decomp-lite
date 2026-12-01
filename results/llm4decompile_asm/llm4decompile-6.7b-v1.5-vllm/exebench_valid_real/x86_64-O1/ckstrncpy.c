int sub_10f9(char *dst, char *src, int len)
{
 int i;

 if (len <= 0)
  return 0;
 if (src == NULL)
  return 0;
 if (dst == NULL)
  return 0;

 for (i = 0; src[i] != '\0'; i++) {
  if (i + 1 == len) {
   dst[i] = '\0';
   break;
  }
  dst[i] = src[i];
 }

 return i;
}
