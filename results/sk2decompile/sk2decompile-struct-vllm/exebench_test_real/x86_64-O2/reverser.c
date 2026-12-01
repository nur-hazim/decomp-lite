void _reverse(char *s) {
  int len = 0;
  int i;
  char temp;
  while (s[len] != '\0') {
    len++;
  }
  len--;
  for (i = 0; i < len / 2 + 1; i++) {
    temp = s[i];
    s[i] = s[len - i];
    s[len - i] = temp;
  }
}
