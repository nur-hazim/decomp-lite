StringArray _get_words_with_consonants(const char *str, size_t consonants) {
  StringArray words;
  char *str_copy;
  char *word;
  char *word_copy;
  int i;
  size_t consonants_count;
  char c;
  words.strings = NULL;
  words.size = 0;
  if (str == NULL || str[0] == '\0') {
    return words;
  }
  str_copy = malloc(strlen(str) + 1);
  if (str_copy == NULL) {
    return words;
  }
  strcpy(str_copy, str);
  word = strtok(str_copy, " ");
  while (word != NULL) {
    consonants_count = 0;
    for (i = 0; word[i] != '\0'; i++) {
      c = word[i];
      if (c >= 'A' && c <= '[') {
        c += 'a' - 'A';
      }
      if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
        consonants_count++;
      }
    }
    if (consonants_count == consonants) {
      word_copy = malloc(strlen(word) + 1);
      if (word_copy == NULL) {
        continue;
      }
      strcpy(word_copy, word);
      char **new_strings =
          realloc(words.strings, (words.size + 1) * sizeof(char *));
      if (new_strings == NULL) {
        free(word_copy);
        continue;
      }
      new_strings[words.size] = word_copy;
      words.size++;
      words.strings = new_strings;
    }
    word = strtok(NULL, " ");
  }
  free(str_copy);
  return words;
}
