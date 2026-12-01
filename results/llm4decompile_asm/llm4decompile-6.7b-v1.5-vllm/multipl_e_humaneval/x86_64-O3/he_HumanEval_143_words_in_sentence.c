char *sub_11a0(char *s)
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
  l = i - k;
  if (l > 1) {
   m = 2;
   while (m * m <= l) {
    if (l % m == 0)
     break;
    m++;
   }
   if (m * m <= l)
    continue;
  }
  if (j > 0)
   buf[j++] = ' ';
  while (k < i)
   buf[j++] = s[k++];
 }
 buf[j++] = 0;
 p = malloc(j);
 if (p == NULL)
  return NULL;
 return __memcpy_chk(p, buf, j, j);
}
