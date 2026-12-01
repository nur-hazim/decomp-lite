char *sub_1120(int n, char *s, int base)
{
 static char digits[] = "0123456789ABCDEF";
 char buf[32] = { 0 };
 char *p = buf;
 int neg = 0;

 if (base < 2 || base > 36)
  return s;

 if (n < 0) {
  if (base == 10)
   neg = 1;
  else
   n = -n;
 }

 do {
  *p++ = digits[n % base];
 } while (n /= base);

 if (neg)
  *p++ = '-';

 while (p > buf)
  *s++ = *--p;
 *s = 0;

 return s;
}
