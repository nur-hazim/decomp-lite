int sub_10f9(char *buf, int len, int val)
{
 char *p = buf;
 char *q = buf;
 int i = 0;

 if (val < 0) {
  *p++ = '-';
  i++;
  val = -val;
 }

 while (i < len) {
  *p++ = val % 10 + '0';
  i++;
  val /= 10;
  if (i == len)
   break;
  if (val < 10)
   break;
 }

 *p = '\0';

 while (q < p) {
  char tmp = *p;
  *p-- = *q;
  *q++ = tmp;
 }

 return i;
}
