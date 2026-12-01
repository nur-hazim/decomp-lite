void remove_characters(char *str, char target)
{
  char current_char;
  char *write_ptr;
  
  write_ptr = str;
  current_char = *str;
  while (current_char != '\0') {
    str++;
    if (current_char != target) {
      *write_ptr = current_char;
      write_ptr++;
    }
    current_char = *str;
  }
  *write_ptr = '\0';
} //fixed
