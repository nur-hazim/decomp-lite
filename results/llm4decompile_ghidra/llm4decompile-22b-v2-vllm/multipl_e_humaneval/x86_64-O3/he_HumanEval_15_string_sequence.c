char *
itoa(long value)
{
 char *str;
 char *p;
 char *s;
 long v;
 long i;
 long j;
 long k;
 char digit[32];
 char *tmp;
 long size;
 long n;
 long m;
 long z;

 if (value < 0L) {
  str = (char *)malloc(sizeof(char) * 1);
  if (str == NULL)
   return (NULL);
  *str = '\0';
  return (str);
 }
 size = 1;
 i = 1;
 j = 0;
 while (i <= value) {
  j++;
  i *= 10;
  k = i / 10;
  size += 2;
  if (j <= value && j > 1)
   size++;
 }
 str = (char *)malloc(sizeof(char) * (size + 1));
 if (str == NULL)
  return (NULL);
 p = str;
 *p++ = '0';
 for (i = 0; i < value; i++) {
  *p++ = ' ';
  j = i;
  n = 0;
  while (j >= 0) {
   digit[n] = (j % 10) + '0';
   j /= 10;
   n++;
  }
  for (m = 0; m < n; m++)
   *p++ = digit[n - m - 1];
 }
 *p = '\0';
 return (str);
}
