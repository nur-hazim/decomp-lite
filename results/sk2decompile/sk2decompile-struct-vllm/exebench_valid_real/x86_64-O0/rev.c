void _reverse(char *s) {
  int len, i;
  char tmp;
  for (len = 0; s[len] != '\0'; len++)
    ;
  for (i = 0; i < len / 2; i++) {
    tmp = s[i];
    s[i] = s[len - i - 1];
    s[len - i - 1] = tmp;
  }
}
