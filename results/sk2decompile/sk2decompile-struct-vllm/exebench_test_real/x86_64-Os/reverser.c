void _reverse(char *s) {
  unsigned int len, i;
  char c;
  for (len = 0; s[len]; len++)
    ;
  for (i = 0; i < len / 2; i++) {
    c = s[i];
    s[i] = s[len - i - 1];
    s[len - i - 1] = c;
  }
}
