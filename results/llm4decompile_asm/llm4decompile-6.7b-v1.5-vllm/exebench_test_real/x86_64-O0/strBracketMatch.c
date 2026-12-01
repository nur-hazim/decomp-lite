void sub_116e(char *s, int *a, int *b, int *c, int n)
{
 int i, j, k;
 char q;

 i = 0;
 j = 0;
 k = 0;
 q = 0;
 while (s[j] != 0) {
  if (q) {
   if (s[j] == q && s[j - 1] != '\\')
    q = 0;
  } else {
   if (s[j] == '\'' || s[j] == '"')
    q = s[j];
   else if (s[j] == '(') {
    i++;
    if (i == 1 && a != NULL && (n < 0 || k < n))
     a[k++] = j;
   } else if (s[j] == ')') {
    i--;
    if (i == 0)
     return;
   } else if (s[j] == ',' && i == 1) {
    if (a != NULL && (n < 0 || k < n))
     a[k++] = j;
   }
  }
  j++;
 }
 if (s[j] == 0) {
  if (b != NULL)
   *b = -1;
  if (c != NULL)
   *c = -1;
  return;
 }
 if (a != NULL && (n < 0 || k < n))
  a[k++] = j;
 if (b != NULL)
  *b = k - 1;
 if (c != NULL)
  *c = j;
 return;
}
