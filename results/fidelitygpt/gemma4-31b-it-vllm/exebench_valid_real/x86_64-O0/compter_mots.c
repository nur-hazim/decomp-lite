int count_words_and_max_length(char *str, unsigned long *max_len)
{
  bool in_quotes;
  char *ptr;
  size_t len;
  int word_count;
  char *end;
  unsigned long current_word_len;
  unsigned long longest_word_len;
  
  len = strlen(str);
  end = str + len - 1;
  word_count = 0;
  in_quotes = false;
  current_word_len = 0;
  longest_word_len = 0;

  while (end >= str && *end == ' ') { //fixed I3
    *end = '\0';
    end--;
  }

  ptr = str;
  while (*ptr == ' ') { //fixed I3
    ptr++;
  }

  if (*ptr != '\0') {
    word_count = 1;
  }

  for (; *ptr != '\0'; ptr++) {
    if ((*ptr == '\"') || (*ptr == '\'')) {
      in_quotes = !in_quotes;
    }
    else if ((*ptr != ' ') || (in_quotes)) {
      current_word_len++;
    }
    else {
      if (longest_word_len < current_word_len) {
        longest_word_len = current_word_len;
      }
      current_word_len = 0;
      word_count++;
      while (*ptr == ' ') { //fixed I3
        ptr++;
      }
      ptr--;
    }
  }

  if (longest_word_len < current_word_len) {
    longest_word_len = current_word_len;
  }

  *max_len = longest_word_len;
  return word_count;
} //fixed
