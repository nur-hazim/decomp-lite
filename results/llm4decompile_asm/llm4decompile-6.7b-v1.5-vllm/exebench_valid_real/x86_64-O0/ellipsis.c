int sub_116E(char *s, int n)
{
 int i = 0;
 int flag = 0;
 char *p = s;

 if (n < 0 || s == NULL)
  return 0;
 if (n < 3) {
  s[n] = '\0';
  return 1;
 }

 for (i = n - 3; *p && i; i--) {
  if (flag)
   flag = 0;
  else if (*p & 0x80)
   flag = 1;
  p++;
 }

 while (*p++ && --i)
  ;
 if (*p && !i)
  s[n] = '\0';
 p--;
 *p = '.';
 p--;
 *p = '.';
 if (!flag)
  p--;
 if (*p & 0x80)
  *p = '.';
 return 1;
}
