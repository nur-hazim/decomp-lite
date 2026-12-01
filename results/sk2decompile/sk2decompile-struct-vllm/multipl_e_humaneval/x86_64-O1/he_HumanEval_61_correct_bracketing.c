bool _is_valid_parentheses(const char *str) {
  int count = 0;
  int i;
  if (str == NULL) return true;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == '(')
      count++;
    else if (str[i] == ')') {
      count--;
      if (count < 0) return false;
    }
  }
  return (count == 0);
}
