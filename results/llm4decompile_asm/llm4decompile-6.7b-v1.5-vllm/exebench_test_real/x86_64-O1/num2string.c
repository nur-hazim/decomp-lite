char *sub_112e(long num, int precision, int *count, char *buf)
{
 char *p = buf + 16;
 long n;

 *p = '\0';
 *count = 0;

 if (num < 0)
  n = -num;
 else
  n = num;

 do {
  *--p = (n % 10) + '0';
  (*count)++;
 } while (n /= 10);

 if (precision == 0 && num < 0) {
  *--p = '-';
  (*count)++;
 } else if (precision) {
  *--p = '.';
  (*count)++;
 }

 return p;
}
