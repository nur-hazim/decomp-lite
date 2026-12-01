int _DtHelpCeCountWords(char *str, unsigned long *max_len) {
  unsigned long max_word_len = 0;
  unsigned long word_len = 0;
  int num_words = 1;
  int in_quote = 0;
  int in_escape = 0;
  size_t len;
  len = strlen(str);
  while (str[len - 1] == ' ') {
    str[len - 1] = '\0';
    len--;
  }
  while (str[0] == ' ') str++;
  if (str[0] == '\0') {
    *max_len = 0;
    return 0;
  }
  while (str[0] != '\0') {
    if (str[0] == '"' || str[0] == '\'') {
      in_quote = !in_quote;
      str++;
      continue;
    }
    if (str[0] == ' ' && !in_quote) {
      if (word_len > max_word_len) max_word_len = word_len;
      word_len = 0;
      num_words++;
      str++;
      while (str[0] == ' ') str++;
      continue;
    }
    word_len++;
    str++;
  }
  if (word_len > max_word_len) max_word_len = word_len;
  *max_len = max_word_len;
  return num_words;
}
