void sub_1160(char *dst, char *src, int len)
{
 while (*src && *src <= ' ' && *src > '\0')
  src++;

 while (len > 1) {
  *dst = *src;
  dst++;
  src++;
  len--;
  if (*src <= ' ' && *src > '\0')
   break;
 }
 *dst = '\0';
}
