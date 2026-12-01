void remove_duplicate_chars(char *str, const char *filter)
{
  int write_idx;
  int i;
  int j;
  bool found;

  write_idx = 0;
  for (i = 0; str[i] != '\0'; i++) {
    found = false;
    for (j = 0; filter[j] != '\0'; j++) {
      if (str[i] == filter[j]) {
        found = true;
        break;
      }
    }
    if (!found) {
      str[write_idx] = str[i];
      write_idx++;
    }
  }
  str[write_idx] = '\0';
} //fixed
