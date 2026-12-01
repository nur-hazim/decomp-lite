char *sub_1160(char *s)
{
 int i, j, k, l;
 char *t;

 if (s == NULL)
  return NULL;
 l = strlen(s);
 for (i = 0; i < l; i++) {
  for (j = l - 1; j > i; j--) {
   if (s[i] != s[j])
    break;
  }
  if (i == j)
   break;
 }
 t = malloc(l + i + 1);
 if (t == NULL)
  return NULL;
 t = __memcpy_chk(t, s, l + 1, l + i + 1);
 for (k = 0; i > 0; i--, k++)
  t[l + k] = s[i - 1];
 t[l + k] = '\0';
 return t;
}
