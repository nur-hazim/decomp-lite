int sub_10f9(char *buf, int num, int precision, int flag)
{
 int i, j, k, l;
 int flag_zero = 0;
 int len = 0;
 int divisor = 1000000000;

 if (precision < 0)
  precision = 0;
 if (precision > 9)
  flag_zero = 1;
 if (num < 0) {
  buf[len++] = '-';
  num = -num;
 } else if (flag)
  buf[len++] = '+';

 for (i = 10; i > 0; i--) {
  if (precision == i)
   flag_zero = 1;
  j = num / divisor;
  num %= divisor;
  if (j || flag_zero) {
   buf[len++] = j + '0';
   flag_zero = 1;
  }
  divisor /= 10;
 }
 if (!flag_zero)
  buf[len++] = '0';
 buf[len] = '\0';
 return len;
}
