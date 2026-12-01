int FUN_00101100(char *string) {
  int i = 0;
  int in_bracket = 0;
  if (string == NULL) return 0;
  while (string[i] != '\0') {
    if (in_bracket) {
      if (string[i] == ']') {
        in_bracket = 0;
      }
    } else {
      if (string[i] == '[') {
        in_bracket = 1;
      }
    }
    i++;
  }
  return in_bracket;
}
