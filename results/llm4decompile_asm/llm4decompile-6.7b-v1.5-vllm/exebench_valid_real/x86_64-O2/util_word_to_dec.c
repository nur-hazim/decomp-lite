void sub_1120(char *dst, unsigned int val)
{
 char buf[10] = "0000000000";
 char *p = buf + 10;

 while (val) {
  *--p = '0' + (val % 10);
  val /= 10;
 }

 while (*buf == '0' && buf[1] != '\0')
  buf++;

 while (*p)
  *dst++ = *p++;

 *dst = '\0';
}
