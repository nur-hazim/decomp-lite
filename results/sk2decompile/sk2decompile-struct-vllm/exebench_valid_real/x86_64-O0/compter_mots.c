int _DtCountWords(char *str, unsigned long *max_len) {
  char *p;
  int num_words;
  int in_quote;
  unsigned long word_len;
  unsigned long max_word_len;
  p = str + strlen(str);
  num_words = 0;
  in_quote = 0;
  word_len = 0;
  max_word_len = 0;
  p--;
  while (*p == ' ') {
    *p = '\0';
    p--;
  }
  p = str;
  while (*p == ' ') {
    p++;
  }
  if (*p != '\0') {
    num_words++;
  }
  while (*p != '\0') {
    if (*p == '"' || *p == '\'') {
      in_quote = !in_quote;
    } else if (*p == ' ' && !in_quote) {
      if (max_word_len < word_len) {
        max_word_len = word_len;
      }
      word_len = 0;
      num_words++;
      while (*p == ' ') {
        p++;
      }
      p--;
    } else {
      word_len++;
    }
    p++;
  }
  if (max_word_len < word_len) {
    max_word_len = word_len;
  }
  *max_len = max_word_len;
  return num_words;
}
