char *ltoa(long n, int base)
{
 char buf[128], *s = buf + 128;
 int sign = 0;
 int i = 0;

 if (n == 0) {
  s = malloc(2);
  if (s != NULL) {
   s[0] = '0';
   s[1] = '\0';
  }
  return s;
 }

 if (n < 0) {
  sign = 1;
  n = -n;
 }

 while (n > 0) {
  buf[i++] = '0' + (n % base);
  n /= base;
 }

 if (sign) {
  buf[i++] = '-';
 }

 buf[i] = '\0';

 s = malloc(i + 1);
 if (s != NULL) {
  int j = 0;
  while (--i >= 0) {
   s[j++] = buf[i];
  }
  s[j] = '\0';
 }

 return s;
}
