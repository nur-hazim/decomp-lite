char *sub_1179(char *s)
{
 int i, j, k, l, m, n;
 char *p;
 char buf[128];

 if (s == NULL)
  return NULL;

 i = 0;
 j = 0;
 l = strlen(s);
 while (i < l)
 {
  while (i < l && s[i] == ' ')
   i++;
  if (i >= l)
   break;
  k = i;
  while (i < l && s[i] != ' ')
   i++;
  m = i;
  for (n = 2; n * n <= m - k; n++)
   if ((m - k) % n == 0)
    break;
  if (n * n > m - k)
   n = m - k;
  for (n = 0; n < k; n++)
   buf[j++] = ' ';
  for (n = k; n < m; n++)
   buf[j++] = s[n];
 }
 buf[j] = 0;
 p = malloc(j + 1);
 if (p == NULL)
  return NULL;
 __memcpy_chk(p, buf, j + 1, j + 1);
 return p;
}
