void remove_character(char *str, char target)
{
  char current_char;
  char *read_ptr;
  
  for (read_ptr = str; (current_char = *read_ptr) != '\0'; read_ptr++) {
    *str = current_char;
    if (current_char != target) {
      str++;
    }
  }
  *str = '\0';
} //fixed
