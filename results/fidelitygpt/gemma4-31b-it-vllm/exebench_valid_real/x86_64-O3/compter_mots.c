int count_max_word_length(char *str, unsigned long *max_len)
{
  char current_char;
  size_t len;
  char *end_ptr;
  bool in_quotes;
  unsigned long current_word_len;
  unsigned long max_word_len;
  int word_count;

  len = strlen(str);
  end_ptr = str + (len - 1);
  if (*end_ptr != ' ') {
    goto START_TRIM;
  }
  do {
    *end_ptr = '\0';
    end_ptr--;
  } while (*end_ptr == ' ');

START_TRIM:
  current_char = *str;
  while (current_char == ' ') {
    str++;
    current_char = *str;
  }
  if (current_char == '\0') {
    *max_len = 0;
    return 0;
  }

  max_word_len = 0;
  current_word_len = 0;
  in_quotes = false;
  word_count = 1;

  do {
    while (current_char == '\"' || current_char == '\'') {
      str++;
      in_quotes = !in_quotes;
      current_char = *str;
      if (current_char == '\0') {
        goto END_LOOP;
      }
    }
    if (current_char != ' ' || in_quotes) {
      str++;
      current_word_len++;
      current_char = *str;
    }
    else {
      if (current_word_len > max_word_len) {
        max_word_len = current_word_len;
      }
      word_count++;
      do {
        str++;
        current_char = *str;
      } while (current_char == ' ');
      current_word_len = 0;
      in_quotes = false;
    }
  } while (current_char != '\0');

END_LOOP:
  if (current_word_len > max_word_len) {
    max_word_len = current_word_len;
  }
  *max_len = max_word_len;
  return word_count;
} //fixed
