void _match(parser_t *p, char *s) {
  int i = 0;
  while (s[i] != '\0') {
    p->c = getchar();
    p->col++;
    if (p->c != s[i]) break;
    i++;
  }
  if (s[i] == '\0') p->match = p->col - i;
}
