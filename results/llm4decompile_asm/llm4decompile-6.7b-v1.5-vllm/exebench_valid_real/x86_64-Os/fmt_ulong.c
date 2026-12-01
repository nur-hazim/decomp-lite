int sub_10f9(char *buf, size_t val)
{
 int len = 1;

 while (val >= 10) {
  len++;
  val /= 10;
 }

 while (len--) {
  if (buf)
   buf[len] = (val % 10) + '0';
  val /= 10;
 }

 return len;
}
