void remove_characters(char *str, char *chars_to_remove)
{
  int write_index;
  int read_index;
  int i;

  if (*str == '\0') {
    return;
  }

  write_index = 0;
  read_index = 0;
  while (str[read_index] != '\0') {
    char current_char = str[read_index];
    int found = 0;

    for (i = 0; chars_to_remove[i] != '\0'; i++) {
      if (chars_to_remove[i] == current_char) {
        found = 1;
        break;
      }
    }

    if (!found) {
      str[write_index] = current_char;
      write_index++;
    }
    read_index++;
  }
  str[write_index] = '\0';
} //fixed
