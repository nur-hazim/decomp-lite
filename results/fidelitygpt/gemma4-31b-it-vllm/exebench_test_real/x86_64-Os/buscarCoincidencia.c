int find_longest_common_substring(char *text, char *pattern, int *best_pos)
{
  long text_idx;
  long match_len;
  int max_len;
  
  text_idx = 0;
  max_len = 0;
  while (text_idx < 0x2000) {
    match_len = 0;
    while (text[text_idx + match_len] == pattern[match_len]) {
      if (match_len > max_len) {
        *best_pos = (int)text_idx;
        max_len = (int)match_len;
      }
      match_len = match_len + 1;
      if ((max_len == 15) || (match_len == 0x2000)) break;
    }
    text_idx = text_idx + 1;
  }
  return max_len;
} //fixed
