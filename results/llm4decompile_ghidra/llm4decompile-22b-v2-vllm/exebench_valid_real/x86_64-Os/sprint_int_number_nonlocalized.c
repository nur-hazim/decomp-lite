int
print_number(char *buf, int num, int width, int sign)
{
 int len = 0, i, flag = 0;
 int base = 1000000000;

 if (width < 0) {
  width = 0;
 }
 if (num < 0) {
  buf[len++] = '-';
  num = -num;
 } else if (sign) {
  buf[len++] = '+';
 }
 for (i = 10; i > 0; i--) {
  if (width == i) {
   flag = 1;
  }
  if (num / base || flag) {
   buf[len++] = '0' + num / base;
   flag = 1;
  }
  num %= base;
  base /= 10;
 }
 if (!flag) {
  buf[len++] = '0';
 }
 buf[len] = '\0';
 return (len);
}
