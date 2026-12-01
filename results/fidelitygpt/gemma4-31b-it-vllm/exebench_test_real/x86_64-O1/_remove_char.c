void remove_char(char *str, char target)
{
  char current_char;
  char *read_ptr;
  
  current_char = *str;
  read_ptr = str;
  while (current_char != '\0') {
    if (current_char != target) {
      *str = current_char;
      str++;
    }
    read_ptr++;
    current_char = *read_ptr;
  }
  *str = '\0';
} //fixed
