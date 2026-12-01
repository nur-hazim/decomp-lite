int get_int(const char *s, int *val)
{
 int sign = 1;
 int i = 0;
 int len = 1;
 int v = 0;

 *val = 0;

 if (s[0] == '-')
  sign = -1;

 while (s[len])
  len++;

 while (s[i]) {
  int n = s[i] - '0';
  if (n < 0 || n > 9)
   return 0;
  if (i > 0)
   len--;
  v += n * len;
  i++;
 }

 *val = sign * v;

 return 1;
}
