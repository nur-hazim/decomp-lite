void sub_112c(char *s, int *a, int *b, int *c, int max)
{
 int i, j, k;
 char q, r;

 i = j = k = 0;
 q = '\0';
 while (s[i] != '\0') {
  r = s[i];
  if (q == '\0') {
   switch (r) {
   case '\\':
    q = r;
    break;
   case '\"':
    k++;
    break;
   case '\'':
    k--;
    if (k == 0)
     goto end;
    break;
   }
  } else {
   if (r != q || s[i - 1] != '\\') {
    q = '\0';
   }
  }
  i++;
 }
end:
 if (a != NULL && max >= 0 && j < max)
  a[j++] = i;
 if (b != NULL)
  *b = (j > 0) ? i - 1 : -1;
 if (c != NULL)
  *c = (j > 0) ? i - 1 : -1;
}
