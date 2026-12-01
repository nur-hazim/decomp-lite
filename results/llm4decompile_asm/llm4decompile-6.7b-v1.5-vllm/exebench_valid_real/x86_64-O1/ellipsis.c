int sub_112e(char *s, int n)
{
 int i;
 int ret = 0;

 if (n < 0 || s == NULL)
  return 0;

 if (n < 3) {
  s[n] = '\0';
  return 1;
 }

 for (i = 0; i < n; i++) {
  if (s[i] == '\0') {
   s[n] = '\0';
   return 1;
  }
 }

 s[n - 3] = '.';
 s[n - 2] = '.';
 s[n - 1] = '.';

 if (s[0] == '\0')
  ret = 1;

 if (s[0] < 0)
  s[0] = '.';

 return ret;
}
