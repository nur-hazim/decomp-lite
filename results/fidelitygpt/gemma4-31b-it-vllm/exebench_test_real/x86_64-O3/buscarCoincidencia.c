unsigned long find_max_match(char *text, char *pattern, int *match_index)
{
  unsigned long max_len;
  unsigned long current_len;
  int current_pos;

  current_pos = 0;
  max_len = 0;
  do {
    current_len = 1;
    do {
      if (text[current_len - 1] != pattern[current_len - 1]) break; //fixed I1
      if (current_len > max_len) {
        *match_index = current_pos;
        if (current_len < 15) {
          max_len = current_len; //fixed I4
        } else {
          max_len = 15; //fixed I4
        }
      } else if (max_len == 15) {
        break; //fixed I3
      }
      current_len = current_len + 1;
    } while (current_len < 0x2000); //fixed I2
    current_pos = current_pos + 1;
    text = text + 1;
    if (current_pos == 0x2000) { //fixed I2
      return max_len;
    }
  } while (true); //fixed I3
}
