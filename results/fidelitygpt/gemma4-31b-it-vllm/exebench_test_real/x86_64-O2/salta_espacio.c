int check_whitespace(char *str, int max_len, int *current_pos, int *final_pos)
{
  int pos;

  pos = *current_pos;
  *final_pos = pos;
  if (pos < max_len) {
    while (pos < max_len) {
      if ((str[pos] != ' ') && (str[pos] != '\n')) break;
      pos++;
      *current_pos = pos;
    }
  }
  return (max_len == pos) ? -1 : 0; //fixed
}
