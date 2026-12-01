void remove_character(char *str, int len, char target)
{
  int write_index;
  int read_index;
  char current_char;

  if (str != NULL && len != 0) {
    write_index = 0;
    for (read_index = 0; read_index < len && (current_char = str[read_index]) != '\0'; read_index++) {
      if (current_char != target) {
        str[write_index] = current_char;
        write_index++;
      }
    }
    str[write_index] = '\0';
  }
} //fixed
