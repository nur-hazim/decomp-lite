WordArray _get_words_of_length(const char *str, size_t len) {
  WordArray words;
  char *str_copy;
  char *word;
  char *word_copy;
  char *c;
  unsigned char ch;
  size_t str_len;
  size_t word_len;
  if (str == NULL || str[0] == '\0') {
    words.size = 0;
    words.words = NULL;
    return words;
  }
  str_len = strlen(str);
  str_copy = malloc(str_len + 1);
  if (str_copy == NULL) {
    words.size = 0;
    words.words = NULL;
    return words;
  }
  strcpy(str_copy, str);
  words.size = 0;
  words.words = NULL;
  word = strtok(str_copy, " ");
  while (word != NULL) {
    word_len = 0;
    c = word;
    while (*c != '\0') {
      ch = *c;
      if (ch >= 'A' && ch <= 'Z') {
        ch += 'a' - 'A';
      }
      if (ch >= 'a' && ch <= 'z') {
        word_len++;
      }
      c++;
    }
    if (word_len == len) {
      str_len = strlen(word);
      word_copy = malloc(str_len + 1);
      if (word_copy != NULL) {
        strcpy(word_copy, word);
        words.size++;
        words.words = realloc(words.words, words.size * sizeof(char *));
        if (words.words != NULL) {
          words.words[words.size - 1] = word_copy;
        } else {
          free(word_copy);
        }
      }
    }
    word = strtok(NULL, " ");
  }
  free(str_copy);
  return words;
}
