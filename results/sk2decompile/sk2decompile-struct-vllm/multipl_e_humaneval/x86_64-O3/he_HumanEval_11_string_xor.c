char *_pbcB_xor(const char *a, const char *b) {
  size_t i, la, lb;
  char *c;
  if (a == NULL || b == NULL) return NULL;
  la = strlen(a);
  lb = strlen(b);
  if (lb < la) la = lb;
  c = malloc(la + 1);
  if (c == NULL) return NULL;
  for (i = 0; i < la; i++) c[i] = (a[i] == b[i]) ? '0' : '1';
  c[la] = '\0';
  return c;
}
