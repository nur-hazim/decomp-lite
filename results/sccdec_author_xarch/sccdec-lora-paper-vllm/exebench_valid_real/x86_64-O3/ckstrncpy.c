 int
strncpy(char *dst, const char *src, int n)
{
 int i;

 if(n <= 0 || src == NULL)
  return 0;
 if(dst == NULL)
  return 0;

 for(i = 0; src[i] != '\0' && i < n-1; i++)
  dst[i] = src[i];
 dst[i] = '\0';
 return i;
}
