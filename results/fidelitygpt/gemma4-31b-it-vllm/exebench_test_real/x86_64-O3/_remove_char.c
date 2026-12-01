void remove_char(char *str, char target)
{
  char current_char;
  char *write_ptr;
  
  current_char = *str;
  write_ptr = str;
  while (current_char != '\0') {
    if (current_char != target) {
      *write_ptr = current_char;
      write_ptr++;
    }
    str++;
    current_char = *str;
  }
  *write_ptr = '\0';
} //fixed
