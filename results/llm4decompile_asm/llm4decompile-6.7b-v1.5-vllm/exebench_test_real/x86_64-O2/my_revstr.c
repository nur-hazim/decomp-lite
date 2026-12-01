char *sub_1120(char *s)
{
 int i, j, len;
 char c;

 if (s[0] == '\0')
  return s;

 len = strlen(s + 1) + 1;
 for (i = 0, j = len - 1; i < j; i++, j--) {
  c = s[i];
  s[i] = s[j];
  s[j] = c;
 }
 return s;
}
