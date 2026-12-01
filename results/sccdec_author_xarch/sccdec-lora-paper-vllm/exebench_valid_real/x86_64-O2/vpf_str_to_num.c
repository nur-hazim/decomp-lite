 int
isHuman(char *s, int *i)
{
 char *p;
 int n;

 p = s;
 n = 0;
 while(*p && *p >= '0' && *p <= '9') {
  n *= 10;
  n += *p - '0';
  p++;
 }
 *i = n;
 return p - s;
}
