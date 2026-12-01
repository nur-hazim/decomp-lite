int find_longest_common_prefix(char *str1, char *str2, int *max_prefix_len)
{
  int current_pos;
  int longest_len;
  int match_len;
  
  current_pos = 0;
  longest_len = 0;
  while (current_pos < 0x2000) {
    match_len = 0;
    while (str1[current_pos + match_len] == str2[current_pos + match_len]) {
      if (match_len > longest_len) {
        *max_prefix_len = current_pos;
        longest_len = match_len;
      }
      if (match_len == 0xf || match_len == 0x2000) {
        break;
      }
      match_len++;
    }
    current_pos++;
  }
  return longest_len;
} //fixed
