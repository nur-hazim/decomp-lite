int find_longest_word_length(char *str, unsigned long *max_length)
{
  char current_char;
  size_t len;
  char *end_ptr;
  bool in_quotes;
  unsigned long current_word_len;
  unsigned long longest_word_len;
  int word_count;
  
  len = strlen(str);
  end_ptr = str + (len - 1);
  if (*end_ptr != ' ') goto LAB_001011bc;
  do {
    *end_ptr = '\0';
    end_ptr = end_ptr - 1;
  } while (*end_ptr == ' ');

  current_char = *str;
  while (current_char == ' ') {
    str = str + 1;
LAB_001011bc:
    current_char = *str;
  }

  if (current_char == '\0') {
    *max_length = 0;
    return 0;
  }

  longest_word_len = 0;
  current_word_len = 0;
  in_quotes = false;
  word_count = 1;

  do {
    while (current_char != '\"' && current_char != '\'') {
      if (current_char != ' ' || in_quotes) {
        current_char = *str; //fixed
        current_word_len = current_word_len + 1;
        str = str + 1;
        current_char = *str; //fixed
      }
      else {
        if (longest_word_len < current_word_len) {
          longest_word_len = current_word_len;
        }
        word_count = word_count + 1;
        while (current_char == ' ') {
          str = str + 1;
          current_char = *str;
        }
        current_word_len = 0;
      }
      if (current_char == '\0') goto LAB_00101210;
    }
    current_char = *str; //fixed
    in_quotes = !in_quotes; //fixed
    str = str + 1;
    current_char = *str; //fixed
  } while (current_char != '\0');

LAB_00101210:
  if (current_word_len > longest_word_len) {
    longest_word_len = current_word_len;
  }
  *max_length = longest_word_len;
  return word_count;
}
