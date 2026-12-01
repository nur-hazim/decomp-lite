void sub_1180(char *s)
{
 int i, j, len;
 char tmp;

 if (s[0] == '\0')
  return;

 len = strlen(s + 1) + 1;

 for (i = 0, j = len - 1; i < j; i++, j--) {
  tmp = s[i];
  s[i] = s[j];
  s[j] = tmp;
 }
}
