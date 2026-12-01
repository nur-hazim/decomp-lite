void sub_1160(char *s, int *a, int *b, int *c, int d)
{
 int i, j, k;
 char q;

 i = 0;
 j = 0;
 k = 0;
 q = 0;
 while (*s) {
  switch (*s) {
  case '\\':
   if (q == '\\')
    q = 0;
   else
    q = *s;
   break;
  case '"':
   if (q == '"')
    q = 0;
   else if (q == 0) {
    if (k == 1) {
     if (a && d >= 0 && j < d)
      a[i++] = j;
     k = 0;
    } else if (k == 0) {
     if (a)
      a[i++] = j;
     k = 1;
    }
   }
   break;
  case '(':
   k++;
   break;
  case ')':
   k--;
   if (k == 0) {
    if (a && d >= 0 && j < d)
     a[i++] = j;
    if (b)
     *b = j - 1;
    if (c)
     *c = j;
    return;
   }
   break;
  default:
   break;
  }
  s++;
  j++;
 }
 if (b)
  *b = -1;
 if (c)
  *c = -1;
}
