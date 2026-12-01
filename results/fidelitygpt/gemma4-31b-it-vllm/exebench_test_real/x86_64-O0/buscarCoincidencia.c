int find_longest_common_prefix(char *str1, char *str2, int *best_offset)
{
  int max_len;
  int current_offset;
  int current_len;
  int i;
  
  max_len = 0;
  current_offset = 0;
  while (current_offset <= 0x1fff) {
    current_len = 0;
    for (i = 0; (i < 0x2000 && str1[current_offset + i] == str2[i]); i++) {
      current_len++;
      if (max_len < current_len) {
        *best_offset = current_offset;
        max_len = current_len;
      }
      if (max_len == 0xf) break;
    }
    current_offset++;
  }
  return max_len;
} //fixed
