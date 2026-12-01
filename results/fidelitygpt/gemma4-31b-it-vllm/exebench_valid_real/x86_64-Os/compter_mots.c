uint count_words_and_max_length(char *str, ulong *max_len)
{
  size_t len;
  char *ptr;
  ulong current_word_len;
  ulong longest_word_len;
  bool in_quotes;
  uint word_count;
  
  len = strlen(str);
  for (ptr = str + (len - 1); ptr >= str && *ptr == ' '; ptr--) {
    *ptr = '\0';
  }
  
  while (*str == ' ') { //fixed I3
    str++;
  }
  
  word_count = (uint)(*str != '\0');
  longest_word_len = 0;
  current_word_len = 0;
  in_quotes = false;
  
  while (*str != '\0') { //fixed I3
    char c = *str;
    if (c == '\"' || c == '\'') {
      in_quotes = !in_quotes;
    }
    else if (c != ' ' || in_quotes) {
      current_word_len++;
    }
    else {
      if (current_word_len > longest_word_len) {
        longest_word_len = current_word_len;
      }
      word_count++;
      while (*str == ' ') {
        str++;
      }
      str--; // Adjust for the increment at the end of the loop
      current_word_len = 0;
      in_quotes = false;
    }
    str++;
  }
  
  if (current_word_len > longest_word_len) {
    longest_word_len = current_word_len;
  }
  
  *max_len = longest_word_len;
  return word_count;
} //fixed
