 int sub_10f9(char *s) {
  if (s == NULL)
    return 0;
  int state = 0;
  size_t i;
  for (i = 0; s[i] != '\0'; i++) {
    if (state == 0 && s[i] == '[')
      state = 1;
    else if (state == 1 && s[i] == '[')
      state = 2;
    else if (state == 2 && s[i] == ']')
      state = 3;
    else if (state == 3 && s[i] == ']')
      return 1;
  }
  return 0;
}
