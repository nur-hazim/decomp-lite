void sub_112c(char *s)
{
 if (*s == '\0')
  return;

 if (s[1] == '\0')
  s[0] = 's';
 else
  sub_112c(s + 1);
}
