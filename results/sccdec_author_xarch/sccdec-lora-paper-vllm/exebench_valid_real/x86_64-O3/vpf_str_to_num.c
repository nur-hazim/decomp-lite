 int
isHuman(char *s, int *i)
{
 char *p;
 int n;

 p = s;
 n = 0;
 while(*p && *p >= '0' && *p <= '9')
  n = n*10 + *p++ - '0';
 *i = n;
 return p-s;
}
