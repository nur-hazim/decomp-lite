void _reverse(char *s) {
  char *t;
  char c;
  if (s == NULL) return;
  t = s;
  while (*t != '\0') t++;
  t--;
  while (t > s) {
    c = *s;
    *s = *t;
    *t = c;
    s++;
    t--;
  }
}
