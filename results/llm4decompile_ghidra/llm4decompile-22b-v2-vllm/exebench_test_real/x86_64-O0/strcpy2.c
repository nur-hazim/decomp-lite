char *strcpy(char *dest, const char *src)
{
 char *tmp = dest;

 if (dest == NULL || src == NULL)
  return dest;
 while ((*dest++ = *src++))
  ;
 return tmp;
}
