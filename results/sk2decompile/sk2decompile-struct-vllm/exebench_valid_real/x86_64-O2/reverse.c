void _reverse(char *s) {
  int i, j;
  char c;
  if (s[0] == '\0') return;
  i = 0;
  j = strlen(s + 1);
  while (i < j) {
    c = s[i];
    s[i] = s[j];
    s[j] = c;
    i++;
    j--;
  }
}
