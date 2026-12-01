int sub_114c(char *s, size_t *len)
{
 int i, j, k;
 size_t l, m;

 i = 0;
 j = 0;
 k = 0;
 l = 0;
 m = 0;

 while (s[strlen(s) - 1] == ' ')
  s[strlen(s) - 1] = '\0';

 while (s[i] == ' ')
  i++;

 while (s[i] != '\0') {
  if (s[i] == '"' || s[i] == '\'')
   k ^= 1;
  if (s[i] == ' ' && !k) {
   if (l > m)
    m = l;
   l = 0;
   j++;
  } else
   l++;
  i++;
 }

 if (l > m)
  m = l;

 *len = m;

 return j;
}
