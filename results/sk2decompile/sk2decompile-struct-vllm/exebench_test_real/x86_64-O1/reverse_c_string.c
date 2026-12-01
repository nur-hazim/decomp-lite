void _reverse(char *s) {
  char *t, *u, c;
  if (s == NULL) return;
  t = s;
  while (*t != '\0') t++;
  t--;
  while (s < t) {
    c = *s;
    *s = *t;
    *t = c;
    s++;
    t--;
  }
}
