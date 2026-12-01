int skip_whitespace(char *str, int max_len, int *current_pos, int *start_pos)
{
  int pos;

  *start_pos = *current_pos;
  pos = *current_pos;
  if (pos < max_len) {
    do {
      if (str[pos] != ' ' && str[pos] != '\n') {
        break;
      }
      pos++;
      *current_pos = pos;
    } while (pos < max_len);
  }
  return -(unsigned int)(max_len == pos);
} //fixed
