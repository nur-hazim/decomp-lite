void sub_112e(char *s)
{
 if (s[0] == '\0')
  return;

 if (s[1] == '\0')
  s[0] = 's';
 else
  sub_112e(s + 1);
}
