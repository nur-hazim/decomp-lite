char *sub_116e(long num, int precision, int *len, char *buf)
{
 int sign;
 long n;
 char *p;

 sign = num < 0;
 n = sign ? -num : num;
 p = buf + 16;
 *p = '\0';
 *len = 0;
 do {
  *--p = (n % 10) + '0';
  (*len)++;
  if (*len == precision) {
   *--p = '.';
   (*len)++;
   precision = 0;
  }
 } while (n /= 10);
 if (sign) {
  *--p = '-';
  (*len)++;
 }
 return p;
}
