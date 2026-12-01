void sub_1160(char *s, int *a, int *b, int *c)
{
 int i, j, k, l, m, n;
 char q;

 i = 0;
 j = 0;
 k = 0;
 l = 0;
 m = 0;
 n = 0;
 q = 0;
 while (*s)
 {
  switch (*s)
  {
  case '\\':
   if (q == '\\')
    q = 0;
   else
    q = *s;
   break;
  case '(':
   if (++l == 1)
    m = i;
   break;
  case ')':
   if (--l == 0)
   {
    if (a)
     a[j++] = i;
    if (b)
     *b = i;
    if (c)
     *c = k;
    return;
   }
   break;
  case '[':
   if (++l == 1)
    m = i;
   break;
  case ']':
   if (--l == 0)
   {
    if (a)
     a[j++] = i;
    if (b)
     *b = i;
    if (c)
     *c = k;
    return;
   }
   break;
  case '{':
   if (++l == 1)
    m = i;
   break;
  case '}':
   if (--l == 0)
   {
    if (a)
     a[j++] = i;
    if (b)
     *b = i;
    if (c)
     *c = k;
    return;
   }
   break;
  case '"':
   if (q == '"')
    q = 0;
   else
    q = *s;
   break;
  case '\'':
   if (q == '\'')
    q = 0;
   else
    q = *s;
   break;
  default:
   if (q == 0)
    i++;
   break;
  }
  s++;
  k++;
 }
 if (a)
  a[j] = -1;
 if (b)
  *b = -1;
 if (c)
  *c = k;
}
