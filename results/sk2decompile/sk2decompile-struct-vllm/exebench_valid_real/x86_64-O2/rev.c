void _reverse(char *s) {
  int i, n;
  int len;
  char c;
  if (s[0] == '\0') return;
  len = strlen(s + 1) + 1;
  n = len >> 1;
  for (i = 0; i < n; i++) {
    c = s[i];
    s[i] = s[len - i - 1];
    s[len - i - 1] = c;
  }
}
