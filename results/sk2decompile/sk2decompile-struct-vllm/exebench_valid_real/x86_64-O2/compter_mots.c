int _DtHelpCeGetMaxWordLen(char *word, unsigned long *max_len) {
  unsigned long max_word_len = 0;
  unsigned long word_len = 0;
  unsigned long max_word_pos = 0;
  int num_words = 1;
  int in_quote = 0;
  char *end;
  end = word + strlen(word) - 1;
  while (*end == ' ') {
    *end = '\0';
    end--;
  }
  while (*word == ' ') word++;
  if (*word == '\0') {
    *max_len = 0;
    return 0;
  }
  while (*word != '\0') {
    if (*word == '\"' || *word == '\'') {
      in_quote = !in_quote;
      word++;
      continue;
    }
    if (*word == ' ' && !in_quote) {
      if (word_len > max_word_len) max_word_len = word_len;
      word_len = 0;
      num_words++;
      while (*word == ' ') word++;
      continue;
    }
    word_len++;
    word++;
  }
  if (word_len > max_word_len) max_word_len = word_len;
  *max_len = max_word_len;
  return num_words;
}
