char *sub_118e(char *a1, int a2, int *a3)
{
 char *s = a1 + a2;
 char *s1 = memchr(s, '@', (size_t)*a3);
 if (s1 == NULL)
  return "@";
 if (s1 < s) {
  *a3 = s1 - s;
  return "@";
 }
 if (*a3 > 1 && s[1] == '/' && s[2] == '/') {
  s1 = memchr(s, '\n', (size_t)*a3);
  if (s1) {
   if (s == a1 || s[-1] == '\n')
    *a3 = s1 - s + 1;
   else
    *a3 = s1 - s;
  }
  return "@";
 }
 s1 = memchr(s + 1, '@', (size_t)*a3 - 1);
 if (s1 == NULL)
  return "@";
 *a3 = s1 + 1 - s;
 return "@";
}
