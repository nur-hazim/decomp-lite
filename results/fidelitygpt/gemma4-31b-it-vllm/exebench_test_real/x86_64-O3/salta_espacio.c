int skip_whitespace(char *str, int max_len, int *current_pos, int *final_pos)
{
  int pos;

  pos = *current_pos;
  *final_pos = pos;
  if (pos < max_len) {
    do {
      if (str[pos] != ' ' && str[pos] != '\n') {
        break;
      }
      pos++;
      *current_pos = pos;
    } while (pos < max_len);
  }
  return (pos == max_len) ? -1 : 0;
} //fixed
