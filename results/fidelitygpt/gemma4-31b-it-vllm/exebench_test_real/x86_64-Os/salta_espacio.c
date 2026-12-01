int skip_whitespace(char *str, int length, int *current_pos, int *start_pos)
{
  int pos;

  *start_pos = *current_pos;
  while ((pos = *current_pos, pos < length && (str[pos] == ' ' || str[pos] == '\n'))) {
    *current_pos = pos + 1;
  }
  return (pos == length) ? -1 : 0;
} //fixed
