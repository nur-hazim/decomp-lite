char *sub_1159(char *s)
{
 int i, j, k, l;
 char *t;

 if (s == NULL)
  return NULL;
 l = strlen(s);
 for (i = 0, j = l - 1; i < l - 1 && s[i] == s[j]; i++, j--);
 if (i == l - 1) {
  t = malloc(l + 1);
  if (t == NULL)
   return NULL;
  __strcpy_chk(t, s, l + 1);
 } else {
  t = malloc(l + l - i + 1);
  if (t == NULL)
   return NULL;
  __strcpy_chk(t, s, l + l - i + 1);
  for (k = l + l - i, j = l - 1; j >= i; j--)
   t[k++] = s[j];
  t[k] = '\0';
 }
 return t;
}
