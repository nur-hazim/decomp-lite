char *sub_11e2(char *s)
{
 int i, j, k, l, m, n;
 char *p;
 char buf[128];

 if (s == NULL)
  return NULL;

 n = strlen(s);

 i = 0;
 j = 0;
 while (j < n) {
  if (s[j] != ' ') {
   if (j < n) {
    k = j;
    while (j < n && s[j] != ' ')
     j++;
    l = j - k;
    if (is_word(l)) {
     if (i > 0)
      buf[i++] = ' ';
     for (m = k; m < j; m++)
      buf[i++] = s[m];
    }
   }
   break;
  }
  j++;
 }
 buf[i] = '\0';

 p = malloc(i + 1);
 if (p == NULL)
  return NULL;
 memcpy(p, buf, i + 1);
 return p;
}
