int count_slashes_and_length(char *str, int *slash_count, int *total_len)
{
  int i;
  int count = 0;
  int last_slash_pos = 0;

  for (i = 0; str[i] != '\0' && i < 256; i++) {
    if (str[i] == '/') {
      count++;
      last_slash_pos = i;
    }
  }
  *slash_count = count;
  *total_len = i;
  return last_slash_pos;
} //fixed
