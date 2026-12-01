char *sub_1139(char *s1, char *s2)
{
 size_t i, j, k, l, m, n;
 char *s;

 l = strlen(s1);
 m = strlen(s2);
 s = malloc(l + 1);
 if (s == NULL)
  return NULL;
 for (i = 0, j = 0; i < l; i++) {
  for (k = 0; k < m; k++)
   if (s1[i] == s2[k])
    break;
  if (k == m)
   s[j++] = s1[i];
 }
 s[j] = '\0';
 for (i = 0, j = j - 1; i < j; i++, j--)
  if (s[i] != s[j])
   return NULL;
 return s;
}
