void _reverse(char *s) {
  int i, j;
  int k;
  if (s[0] == '\0') return;
  i = 0;
  j = strlen(s + 1);
  for (k = j; i < k; i++, k--) {
    char c = s[k];
    s[k] = s[i];
    s[i] = c;
  }
}
