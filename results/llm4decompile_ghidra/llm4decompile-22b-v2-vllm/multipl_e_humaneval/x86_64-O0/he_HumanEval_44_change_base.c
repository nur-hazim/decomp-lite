char *ltoa(long n, int base)
{
 char buf[128], *s;
 int i, sign;
 unsigned long num;

 if (n == 0) {
  s = malloc(2);
  if (s == NULL)
   return NULL;
  s[0] = '0';
  s[1] = '\0';
  return s;
 }

 sign = 0;
 num = n;
 if (n < 0) {
  sign = 1;
  num = -n;
 }

 i = 0;
 while (num != 0) {
  buf[i++] = num % base + '0';
  num /= base;
 }

 if (sign)
  buf[i++] = '-';

 s = malloc(i + 1);
 if (s == NULL)
  return NULL;

 for (int j = 0; j < i; j++)
  s[j] = buf[i - j - 1];

 s[i] = '\0';

 return s;
}
