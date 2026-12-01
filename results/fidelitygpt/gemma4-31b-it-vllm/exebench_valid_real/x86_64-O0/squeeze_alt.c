void remove_duplicate_chars(char *str, const char *chars_to_remove)
{
  bool found;
  int read_idx;
  int write_idx;
  int check_idx;

  write_idx = 0;
  for (read_idx = 0; str[read_idx] != '\0'; read_idx++) {
    found = false;
    check_idx = 0;
    while (chars_to_remove[check_idx] != '\0' && !found) {
      if (str[read_idx] == chars_to_remove[check_idx]) {
        found = true;
      }
      check_idx++;
    }
    if (!found) {
      str[write_idx] = str[read_idx];
      write_idx++;
    }
  }
  str[write_idx] = '\0';
} //fixed
