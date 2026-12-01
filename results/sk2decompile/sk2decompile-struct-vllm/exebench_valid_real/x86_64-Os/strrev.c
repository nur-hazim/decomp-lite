void _reverse(char *str) {
  int len, end;
  int i;
  len = strlen(str);
  end = len - 1;
  for (i = 0; i < end; i++) {
    char tmp = str[end];
    str[end] = str[i];
    str[i] = tmp;
    end--;
  }
}
