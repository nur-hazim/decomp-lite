void _parse_list(char *str, int *list, int *num_list, int *end_list,
                 int max_list) {
  int level = 0;
  int num = 0;
  int i;
  char quote = '\0';
  for (i = 0; str[i] != '\0'; i++) {
    if (quote != '\0') {
      if (str[i] == quote && str[i - 1] != '\\') {
        quote = '\0';
      }
    } else {
      if (str[i] == '\'' || str[i] == '\"') {
        quote = str[i];
      } else if (str[i] == '(') {
        level++;
        if (level == 1 && list != NULL && (max_list < 0 || num < max_list)) {
          list[num] = i;
          num++;
        }
      } else if (str[i] == ')') {
        level--;
        if (level == 0) {
          break;
        }
      } else if (str[i] == ',' && level == 1 && list != NULL &&
                 (max_list < 0 || num < max_list)) {
        list[num] = i;
        num++;
      }
    }
  }
  if (str[i] != '\0') {
    if (list != NULL && (max_list < 0 || num < max_list)) {
      list[num] = i;
      num++;
    }
    if (num_list != NULL) {
      *num_list = num - 1;
    }
    if (end_list != NULL) {
      *end_list = i;
    }
  } else {
    if (num_list != NULL) {
      *num_list = -1;
    }
    if (end_list != NULL) {
      *end_list = -1;
    }
  }
}
