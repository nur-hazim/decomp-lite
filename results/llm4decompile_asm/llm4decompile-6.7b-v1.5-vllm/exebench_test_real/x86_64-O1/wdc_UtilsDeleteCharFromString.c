void sub_10f9(char *s, int len, char c)
{
 int i, j;

 if (s == NULL || len == 0)
  return;

 for (i = 0, j = 0; i < len; i++) {
  if (s[i] == '\0')
   break;
  if (s[i] != c)
   s[j++] = s[i];
 }
 s[j] = '\0';
}
