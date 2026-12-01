int count_slashes(char *path, int *slash_count, int *total_len)
{
  int last_slash_pos;
  int current_slash_count;
  char current_char;
  int current_len;
  
  current_char = *path;
  if (current_char == '\0') {
    last_slash_pos = 0;
    current_slash_count = 0;
    current_len = 0;
  }
  else {
    last_slash_pos = 0;
    current_slash_count = 0;
    current_len = 0;
    do {
      path = path + 1;
      if (current_char == '/') {
        current_slash_count = current_slash_count + 1;
        last_slash_pos = current_len;
      }
      current_char = *path;
      current_len = current_len + 1;
    } while ((current_char != '\0') && (current_len != 256)); //fixed
  }
  *slash_count = current_slash_count;
  *total_len = current_len;
  return last_slash_pos;
} //fixed
