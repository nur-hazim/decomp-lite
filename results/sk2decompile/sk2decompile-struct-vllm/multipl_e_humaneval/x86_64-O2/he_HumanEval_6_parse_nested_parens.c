ArrayOfInt _pico_parse_parentheses(const char *str) {
  ArrayOfInt result;
  int num_parens, i, j, max_depth, depth;
  bool in_parens;
  if (str == NULL || str[0] == '\0') {
    result.data = NULL;
    result.size = 0;
    return result;
  }
  num_parens = 0;
  in_parens = false;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ') {
      in_parens = false;
    } else {
      if (!in_parens) {
        num_parens++;
        in_parens = true;
      }
    }
  }
  if (num_parens == 0) {
    result.data = NULL;
    result.size = 0;
    return result;
  }
  result.data = malloc(num_parens * sizeof(int));
  if (result.data == NULL) {
    result.size = 0;
    return result;
  }
  j = 0;
  max_depth = 0;
  depth = 0;
  in_parens = false;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ') {
      if (in_parens) {
        result.data[j++] = max_depth;
        in_parens = false;
      }
    } else {
      if (!in_parens) {
        max_depth = 0;
        depth = 0;
      }
      if (str[i] == '(') {
        depth++;
        if (max_depth < depth) {
          max_depth = depth;
        }
      } else if (str[i] == ')') {
        depth--;
      }
      in_parens = true;
    }
  }
  if (in_parens) {
    result.data[j++] = max_depth;
  }
  result.size = num_parens;
  return result;
}
