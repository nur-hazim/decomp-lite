void remove_char(char *str, char *target)
{
  char target_char;
  char current_char;
  int write_index;
  int read_index;

  target_char = *target;
  if (target_char == '\0') {
    return;
  }

  while (target_char != '\0') {
    read_index = 0;
    current_char = *str;
    while (current_char != '\0') {
      if (current_char != target_char) {
        str[write_index] = current_char;
        write_index++;
      }
      read_index++;
      current_char = str[read_index];
    }
    str[write_index] = '\0';
    target++;
    target_char = *target;
  }
} //fixed
