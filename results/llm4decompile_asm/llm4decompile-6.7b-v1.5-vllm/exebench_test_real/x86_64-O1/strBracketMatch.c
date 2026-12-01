void sub_112e(char *s, int *a, int *b, int *c, int d)
{
 int e = 0;
 int f = 0;
 int g = 0;
 int h = 0;
 char i = 0;

 while (*s)
 {
  switch (*s)
  {
  case '\\':
   if (*(s + 1) == '\\')
    s++;
   break;
  case '(':
   g++;
   if (a && g == 1 && d >= 0 && f < d)
    a[f++] = e;
   break;
  case ')':
   g--;
   if (g == 0)
   {
    if (a && d >= 0 && f < d)
     a[f++] = e;
    if (b)
     *b = f - 1;
    if (c)
     *c = e;
    return;
   }
   break;
  case '[':
   h++;
   if (a && h == 1 && d >= 0 && f < d)
    a[f++] = e;
   break;
  case ']':
   h--;
   if (a && h == 0 && d >= 0 && f < d)
    a[f++] = e;
   break;
  default:
   e++;
   break;
  }
  s++;
 }
 if (b)
  *b = -1;
 if (c)
  *c = -1;
}
