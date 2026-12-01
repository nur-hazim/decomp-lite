int
strlcpy(char *dst, const char *src, int size)
{
 int i;

 if (size <= 0) {
  if (dst)
   *dst = '\0';
  return 0;
 }

 if (src == NULL) {
  if (dst)
   *dst = '\0';
  return 0;
 }

 for (i = 0; src[i] != '\0' && i < size - 1; i++)
  dst[i] = src[i];
 dst[i] = '\0';

 return i;
}
