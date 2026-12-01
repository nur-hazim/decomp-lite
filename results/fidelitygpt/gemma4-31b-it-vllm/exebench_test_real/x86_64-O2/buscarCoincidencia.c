int find_longest_common_prefix(char *str1, char *str2, int *max_index)
{
  int current_len;
  int max_len;
  int offset;

  max_len = 0;
  offset = 0;
  do {
    current_len = 0;
    while (str1[offset + current_len] == str2[offset + current_len]) {
      if (current_len > max_len) {
        *max_index = offset;
        max_len = current_len;
      }
      current_len = current_len + 1;
      if ((max_len == 15) || (current_len == 8193)) break;
    }
    offset = offset + 1;
    if (offset == 8192) {
      return max_len;
    }
  } while (true);
} //fixed
