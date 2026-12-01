char *
itoa(long value)
{
 char *s, *p, temp[64];
 int i, sign;

 sign = 0;
 i = 0;
 if (value < 0) {
  sign = 1;
  value = -value;
 }
 while (value > 0) {
  temp[i++] = value % 10 + '0';
  value /= 10;
 }
 if (i == 0)
  temp[i++] = '0';
 if (sign)
  temp[i++] = '-';
 s = (char *)malloc((size_t)(i + 1));
 if (s == NULL)
  return NULL;
 p = s;
 while (--i >= 0)
  *s++ = temp[i];
 *s = '\0';
 return p;
}
