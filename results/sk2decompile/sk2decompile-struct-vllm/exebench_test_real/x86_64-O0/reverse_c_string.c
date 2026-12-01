void _reverse(char *s) {
  char *p;
  char *q;
  char c;
  q = s;
  if (q != NULL) {
    for (; *q != '\0'; q++)
      ;
    for (q--; p < q; p++, q--) {
      c = *p;
      *p = *q;
      *q = c;
    }
  }
}
