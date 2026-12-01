void sub_112c(char *a1, char *a2, int a3)
{
 char *s1 = a1;
 char *s2 = a2;
 int len = a3;

 if (s1 == s1 + len)
  return;

 if (s2 == NULL)
  return;

 while (*s2 && *s2 != '*' && *s2 != '+') {
  if (s1 == s1 + len)
   return;
  *s1++ = *s2++;
 }

 *s1 = '\0';
}
