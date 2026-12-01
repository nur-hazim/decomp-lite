void _reverse(char *s) {
  int len, end;
  int i;
  len = strlen(s);
  end = len - 1;
  for (i = 0; i < end; i++) {
    char tmp = s[i];
    s[i] = s[end];
    s[end] = tmp;
    end--;
  }
}
