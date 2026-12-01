char *sub_1159(char *s)
{
 size_t i, j, k, l, m, n;
 char *t;

 if (s == NULL)
  return NULL;

 n = strlen(s);
 t = malloc(n + 1);
 if (t == NULL)
  return NULL;

 memcpy(t, s, n + 1);

 for (i = 0; i < n; i++) {
  if (t[i] != ' ') {
   l = i;
   while (i < n && t[i] != ' ')
    i++;
   m = i;
   k = m - l;
   for (j = 0; j < k - 1; j++) {
    for (i = 0; i < k - j - 1; i++) {
     if (t[l + i] > t[l + i + 1]) {
      char c = t[l + i];
      t[l + i] = t[l + i + 1];
      t[l + i + 1] = c;
     }
    }
   }
  }
 }

 return t;
}
