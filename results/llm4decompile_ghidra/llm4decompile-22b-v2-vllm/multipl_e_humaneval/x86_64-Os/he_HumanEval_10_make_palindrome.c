char *reverse(char *s)
{
 int i, j, len;
 char *t;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 for (i = 0; i < len; i++) {
  for (j = len - 1; j > i; j--) {
   if (s[i] == s[j])
    continue;
   else
    break;
  }
  if (j <= i)
   break;
 }

 t = malloc(len + i + 1);
 if (t == NULL)
  return NULL;

 t = __strcpy_chk(t, s, len + i + 1);
 for (j = 0; j < i; j++)
  t[len + j] = s[i - j - 1];
 t[len + i] = '\0';

 return t;
}
