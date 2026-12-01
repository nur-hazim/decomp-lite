char *sub_1179(char *s)
{
 int i, j, k, l, m, n;
 char *p;
 char buf[128];

 if (s == NULL)
  return NULL;

 n = strlen(s);
 i = 0;
 j = 0;
 while (i < n) {
  while (i < n && s[i] == ' ')
   i++;
  k = i;
  while (i < n && s[i] != ' ')
   i++;
  l = i;
  if (l - k > 1) {
   m = l - k;
   if (m == 2 || m % 2 == 0) {
    if (m > 2) {
     for (j = 0; j < k; j++)
      buf[j] = s[j];
     buf[j++] = ' ';
     for (; j < l; j++)
      buf[j] = s[j];
     buf[j] = '\0';
     p = malloc(j + 1);
     if (p == NULL)
      return NULL;
     __memcpy_chk(p, buf, j + 1, j + 1);
     return p;
    }
   } else {
    for (j = 0; j < k; j++)
     buf[j] = s[j];
    buf[j++] = ' ';
    for (; j < l; j++)
     buf[j] = s[j];
    buf[j] = '\0';
    p = malloc(j + 1);
    if (p == NULL)
     return NULL;
    __memcpy_chk(p, buf, j + 1, j + 1);
    return p;
   }
  }
 }
 return NULL;
}
