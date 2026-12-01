void _reverse(char *s) {
  int len = strlen(s);
  int i;
  char *end = s + len;
  char tmp;
  for (i = 0; i < len / 2; i++) {
    tmp = s[i];
    s[i] = end[-1];
    end[-1] = tmp;
    end--;
  }
}
