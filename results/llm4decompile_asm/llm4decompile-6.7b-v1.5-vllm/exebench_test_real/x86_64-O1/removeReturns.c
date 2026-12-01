void sub_10f9(char *dst, char *src)
{
 int i;

 for (i = 0; ; i++) {
  dst[i] = *src++;
  if (dst[i] == '\0' || dst[i] == '\r')
   break;
 }
}
