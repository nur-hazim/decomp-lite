struct sub_11c0_t sub_11c0(char *s, size_t n)
{
 struct sub_11c0_t ret = { 0 };
 char *p, *q, *r;
 size_t i, j, k;

 if (s == NULL || *s == '\0')
  return ret;

 i = strlen(s) + 1;
 r = malloc(i);
 if (r == NULL)
  return ret;

 __memcpy_chk(r, s, i, i);

 p = strtok(r, " ");
 while (p != NULL) {
  j = 0;
  for (k = 0; p[k] != '\0'; k++) {
   if (p[k] >= 'A' && p[k] <= 'Z')
    p[k] -= 'A' - 'a';
   if (p[k] >= 'a' && p[k] <= 'z')
    j++;
  }
  if (j == n) {
   q = malloc(strlen(p) + 1);
   if (q == NULL)
    goto out;
   __memcpy_chk(q, p, strlen(p) + 1, strlen(p) + 1);
   ret.p = realloc(ret.p, (ret.i + 1) * sizeof(char *));
   if (ret.p == NULL) {
    free(q);
    goto out;
   }
   ret.p[ret.i++] = q;
  }
  p = strtok(NULL, " ");
 }

out:
 free(r);
 return ret;
}
