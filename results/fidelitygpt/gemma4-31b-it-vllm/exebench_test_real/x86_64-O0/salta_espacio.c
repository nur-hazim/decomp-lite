int check_whitespace(char *str, int length, int *current_pos, int *start_pos)
{
  *start_pos = *current_pos;
  while (*current_pos < length && (str[*current_pos] == ' ' || str[*current_pos] == '\n')) {
    *current_pos = *current_pos + 1;
  }
  if (length == *current_pos) {
    return -1;
  }
  else {
    return 0;
  }
} //fixed
