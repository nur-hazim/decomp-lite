void _reverse(char *s) {
  int i, j, k;
  for (i = 0; s[i] != '\0'; i++)
    ;
  i--;
  for (j = 0, k = i; j < k; j++, k--) {
    char c = s[j];
    s[j] = s[k];
    s[k] = c;
  }
}
