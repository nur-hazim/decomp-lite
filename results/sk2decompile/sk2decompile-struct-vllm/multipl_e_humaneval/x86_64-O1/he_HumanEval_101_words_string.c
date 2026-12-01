string_array_t _string_split(const char *str) {
  string_array_t ret;
  int i, len, j, in_word;
  char *word;
  if (str == NULL) {
    ret.count = 0;
    ret.strings = NULL;
    return ret;
  }
  ret.count = 0;
  in_word = 0;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ' || str[i] == ',') {
      in_word = 0;
    } else if (!in_word) {
      ret.count++;
      in_word = 1;
    }
  }
  ret.strings = NULL;
  if (ret.count == 0) {
    return ret;
  }
  ret.strings = malloc(ret.count * sizeof(char *));
  if (ret.strings == NULL) {
    return ret;
  }
  i = 0;
  j = 0;
  while (str[i] != '\0' && j < ret.count) {
    len = i;
    while (str[i] != '\0' && (str[i] == ' ' || str[i] == ',')) {
      i++;
    }
    len = i - len;
    i += len;
    if (str[i] != '\0' && str[i] != ' ' && str[i] != ',') {
      i++;
      while (str[i] != '\0' && str[i] != ',') {
        i++;
      }
    }
    len = i - len;
    word = malloc(len + 1);
    if (word != NULL) {
      _string_copy(word, str + len, i - len);
      word[i - len] = '\0';
      ret.strings[j] = word;
      j++;
    }
  }
  return ret;
}
