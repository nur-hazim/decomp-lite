bool _is_valid_parentheses(const char *s) {
  if (s == NULL) {
    return true;
  }
  int count = 0;
  for (int i = 0; s[i] != '\0'; i++) {
    if (s[i] == '(') {
      count++;
    } else if (s[i] == ')') {
      count--;
      if (count < 0) {
        return false;
      }
    }
  }
  return count == 0;
}
