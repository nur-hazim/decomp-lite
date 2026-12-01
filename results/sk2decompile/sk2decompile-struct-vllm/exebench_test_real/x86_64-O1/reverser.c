void _reverse(char *s) {
  unsigned int i, j;
  unsigned int k;
  char c;
  if (s[0] == '\0') return;
  for (i = 0; s[i] != '\0'; i++)
    ;
  i--;
  for (j = 0; j < i / 2; j++) {
    k = i - j;
    c = s[j];
    s[j] = s[k];
    s[k] = c;
  }
}
