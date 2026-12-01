int sub_112c(char *s, int n)
{
 int i;
 unsigned char *p;
 unsigned char c;
 int flag;

 if (n < 0 || s == NULL)
  return 0;

 p = (unsigned char *)s;

 for (i = n; i >= 3; i--) {
  c = *p++;
  if (c == 0)
   break;
  flag ^= (c >> 7) & 1;
 }

 s[n] = 0;

 if (i == 0)
  return 1;

 if (p[0] == 0 || p[1] == 0 || p[2] == 0 || p[3] == 0)
  return 1;

 s[n] = 0;
 p[1] = '.';
 p[2] = '.';
 p[3] = '.';

 if (flag == 0 && *p < 0x80)
  *p = '.';

 return 1;
}
