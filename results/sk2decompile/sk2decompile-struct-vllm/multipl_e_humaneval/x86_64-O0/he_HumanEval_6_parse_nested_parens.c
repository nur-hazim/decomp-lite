Array _parse_parentheses(const char *str) {
  Array arr;
  if (str == NULL) {
    arr.size = 0;
    arr.data = NULL;
    return arr;
  }
  size_t num_parens = 0;
  bool in_parens = false;
  for (size_t i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ') {
      in_parens = false;
    } else if (!in_parens) {
      num_parens++;
      in_parens = true;
    }
  }
  if (num_parens == 0) {
    arr.size = 0;
    arr.data = NULL;
    return arr;
  }
  arr.data = malloc(num_parens * sizeof(int));
  if (arr.data == NULL) {
    arr.size = 0;
    arr.data = NULL;
    return arr;
  }
  size_t arr_index = 0;
  int depth = 0;
  int max_depth = 0;
  in_parens = false;
  for (size_t i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ') {
      if (in_parens) {
        arr.data[arr_index] = max_depth;
        in_parens = false;
        arr_index++;
      }
    } else {
      if (!in_parens) {
        in_parens = true;
        depth = 0;
        max_depth = 0;
      }
      if (str[i] == '(') {
        depth++;
        if (max_depth < depth) {
          max_depth = depth;
        }
      } else if (str[i] == ')') {
        depth--;
      }
    }
  }
  if (in_parens) {
    arr.data[arr_index] = max_depth;
  }
  arr.size = num_parens;
  return arr;
}
