int count_slashes(char *str, int *slash_count, int *total_len)
{
  int last_slash_pos;
  int current_slash_count;
  int length;
  char current_char;

  current_char = *str;
  if (current_char == '\0') {
    last_slash_pos = 0;
    current_slash_count = 0;
    length = 0;
  }
  else {
    last_slash_pos = 0;
    current_slash_count = 0;
    length = 0;
    do {
      str++;
      if (current_char == '/') {
        current_slash_count++;
        last_slash_pos = length;
      }
      length++;
      current_char = *str;
    } while ((length < 256) && (current_char != '\0')); //fixed
  }
  *slash_count = current_slash_count;
  *total_len = length;
  return last_slash_pos; //fixed
}
