string_array_t _string_split(const char *str) {
  string_array_t ret;
  unsigned in_word;
  unsigned i;
  unsigned j;
  unsigned word_start;
  char *word;
  if (str == NULL) {
    ret.strings = NULL;
    ret.num_strings = 0;
    return ret;
  }
  ret.num_strings = 0;
  in_word = 0;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ' || str[i] == ',') {
      in_word = 0;
      continue;
    }
    if (!in_word) {
      ret.num_strings++;
      in_word = 1;
    }
  }
  if (ret.num_strings == 0) {
    ret.strings = NULL;
    return ret;
  }
  ret.strings = malloc(ret.num_strings * sizeof(char *));
  if (ret.strings == NULL) {
    return ret;
  }
  j = 0;
  i = 0;
  while (str[i] != '\0' && j < ret.num_strings) {
    while (str[i] != '\0' && (str[i] == ' ' || str[i] == ',')) {
      i++;
    }
    if (str[i] == '\0') {
      break;
    }
    word_start = i;
    while (str[i] != '\0' && str[i] != ' ' && str[i] != ',') {
      i++;
    }
    word = malloc(i - word_start + 1);
    if (word == NULL) {
      continue;
    }
    memcpy(word, str + word_start, i - word_start);
    word[i - word_start] = '\0';
    ret.strings[j] = word;
    j++;
  }
  return ret;
}
