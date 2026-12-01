void remove_chars(char *str, char *chars_to_remove)
{
  char current_char;
  char *current_pos;
  char *search_ptr;
  char found_char;

  current_char = *str;
  current_pos = str;
  while (current_char != '\0') {
    search_ptr = chars_to_remove;
    do {
      found_char = *search_ptr;
      if (found_char == '\0') break;
      if (found_char == current_char) break;
      search_ptr++;
    } while (true);

    if (found_char != current_char) {
      *current_pos = current_char;
      current_pos++;
    }
    str++;
    current_char = *str;
  }
  *current_pos = '\0';
} //fixed
