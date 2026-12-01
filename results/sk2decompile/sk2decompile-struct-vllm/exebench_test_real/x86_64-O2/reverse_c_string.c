void _reverse(char *s) {
  char *p, *q, c;
  if (s == NULL) return;
  p = q = s;
  while (*q) q++;
  q--;
  while (p < q) {
    c = *p;
    *p = *q;
    *q = c;
    p++;
    q--;
  }
}
