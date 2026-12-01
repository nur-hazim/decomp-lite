void remove_character(char *str, char target)
{
  char current_char;
  char *write_ptr;
  
  write_ptr = str;
  for (; (current_char = *str) != '\0'; str++) {
    if (current_char != target) {
      *write_ptr = current_char;
      write_ptr++;
    }
  }
  *write_ptr = '\0';
} //fixed
