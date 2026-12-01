void _reverse(char *s) {
  int i, j;
  int len;
  char c;
  for (i = 0; s[i] != '\0'; i++)
    ;
  len = i - 1;
  for (i = 0; i < len; i++, len--) {
    c = s[i];
    s[i] = s[len];
    s[len] = c;
  }
}
