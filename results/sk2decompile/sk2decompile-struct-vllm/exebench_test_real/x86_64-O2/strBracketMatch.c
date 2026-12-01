void _pico_parse_parentheses(const char *str, int *starts, int *num_starts,
                             int *end, int max_starts) {
  int i = 0;
  int pos = 0;
  int num = 0;
  int depth = 0;
  char quote = 0;
  while (str[i] != 0) {
    if (quote != 0) {
      if (str[i] == quote) {
        if (str[i + 1] != '\\') quote = 0;
        i++;
        pos++;
        continue;
      }
    } else {
      if (str[i] == '\"' || str[i] == '\'') {
        quote = str[i];
      } else if (str[i] == '(') {
        depth++;
        if (depth == 1) {
          if (starts != NULL && (max_starts < 0 || num >= max_starts)) {
            starts[num++] = pos;
          }
        }
      } else if (str[i] == ')') {
        depth--;
        if (depth == 0) {
          if (starts != NULL && (max_starts < 0 || num < max_starts)) {
            starts[num++] = pos;
          }
          if (num_starts != NULL) *num_starts = num - 1;
          if (end != NULL) *end = pos;
          return;
        }
      } else if (str[i] == ',') {
        if (depth == 1) {
          if (starts != NULL && (max_starts < 0 || num >= max_starts)) {
            starts[num++] = pos;
          }
        }
      }
    }
    i++;
    pos++;
  }
  if (num_starts != NULL) *num_starts = -1;
  if (end != NULL) *end = -1;
}
