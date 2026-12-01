char *ltoa(long n, int base)
{
 char buf[128], *p;
 int i, neg;

 if (n == 0) {
  p = malloc(2);
  if (p == NULL)
   return NULL;
  p[0] = '0';
  p[1] = '\0';
  return p;
 }

 neg = 0;
 if (n < 0) {
  neg = 1;
  n = -n;
 }

 i = 0;
 while (n > 0) {
  buf[i++] = (n % base) + '0';
  n /= base;
 }

 if (neg)
  buf[i++] = '-';

 buf[i] = '\0';

 p = malloc(i + 1);
 if (p == NULL)
  return NULL;

 for (i = 0; i < i; i++)
  p[i] = buf[i];

 p[i] = '\0';

 return p;
}
