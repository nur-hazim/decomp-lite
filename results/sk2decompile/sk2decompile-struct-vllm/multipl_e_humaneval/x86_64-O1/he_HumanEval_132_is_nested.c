int FUN_001010f9(char *s) {
  int state = 0;
  int i;
  if (s == NULL) return 0;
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
