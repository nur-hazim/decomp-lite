void sub_10f9(char *s,int len,char c)
{
 int i = 0, j = 0;
 if (s == NULL || len == 0)
  return;
 for (i = 0; i < len && s[i] != '\0'; i++)
 {
  if (s[i] == c)
   continue;
  s[j++] = s[i];
 }
 s[j] = '\0';
}
