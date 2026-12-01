WordArray _get_words_of_length(const char *str, size_t length) {
  WordArray words;
  char *str_copy;
  char *word;
  char *word_copy;
  const char *c;
  size_t str_copy_size;
  size_t word_length;
  size_t word_copy_size;
  if (str == NULL || *str == '\0') {
    words.length = 0;
    words.words = NULL;
    return words;
  }
  str_copy_size = strlen(str) + 1;
  str_copy = malloc(str_copy_size);
  if (str_copy == NULL) {
    words.length = 0;
    words.words = NULL;
    return words;
  }
  memcpy(str_copy, str, str_copy_size);
  words.length = 0;
  words.words = NULL;
  word = strtok(str_copy, " ");
  while (word != NULL) {
    word_length = 0;
    c = word;
    while (*c != '\0') {
      if (*c >= 'A' && *c <= 'Z') {
        word_length++;
      } else if (*c >= 'a' && *c <= 'z') {
        word_length++;
      }
      c++;
    }
    if (word_length == length) {
      word_copy_size = strlen(word) + 1;
      word_copy = malloc(word_copy_size);
      if (word_copy == NULL) {
        free(str_copy);
        return words;
      }
      memcpy(word_copy, word, word_copy_size);
      words.length++;
      words.words = realloc(words.words, words.length * sizeof(char *));
      if (words.words == NULL) {
        free(word_copy);
        return words;
      }
      words.words[words.length - 1] = word_copy;
    }
    word = strtok(NULL, " ");
  }
  free(str_copy);
  return words;
}
