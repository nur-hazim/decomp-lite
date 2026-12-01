char *sub_1160(char *s)
{
 size_t i, j, k, l, m, n;
 char *t;

 if (s == NULL)
  return NULL;

 n = strlen(s);
 t = malloc(n + 1);
 if (t == NULL)
  return NULL;

 t = __memcpy_chk(t, s, n + 1, n + 1);

 for (i = 0; i < n; i++) {
  if (t[i] != ' ')
   break;
 }

 for (j = i; j < n; j++) {
  if (t[j] == ' ')
   break;
 }

 for (k = i; k < j; k++) {
  for (l = k + 1; l < j; l++) {
   if (t[l] < t[l - 1]) {
    m = t[l];
    t[l] = t[l - 1];
    t[l - 1] = m;
   }
  }
 }

 return t;
}
