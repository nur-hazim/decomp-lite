char *sub_112c(long num, int digits, int *len, char *buf)
{
 int i;
 long n;

 buf[16] = '\0';

 if (num < 0)
  n = -num;
 else
  n = num;

 for (i = 0; i < digits; i++) {
  buf[16 - i - 1] = (n % 10) + '0';
  *len = *len + 1;
  n = n / 10;
  if (n == 0)
   break;
 }

 if (n != 0) {
  buf[16 - i - 1] = '.';
  *len = *len + 1;
  i++;
 }

 if (num < 0) {
  buf[16 - i - 1] = '-';
  *len = *len + 1;
 }

 return &buf[16 - i];
}
