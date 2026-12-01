void remove_characters(char *str, char *chars_to_remove)
{
  int write_index;
  char current_char;
  bool found;
  char *ptr_to_remove;
  
  write_index = 0;
  for (char *ptr_str = str; (current_char = *ptr_str) != '\0'; ptr_str++) {
    found = false;
    for (ptr_to_remove = chars_to_remove; *ptr_to_remove != '\0'; ptr_to_remove++) {
      if (*ptr_to_remove == current_char) {
        found = true;
        break;
      }
    }
    if (!found) {
      str[write_index] = current_char;
      write_index++;
    }
  }
  str[write_index] = '\0';
} //fixed
