char *parse_parameter(char *buffer, int offset, int *length)
{
  char *current_pos;
  char *found_char;
  int current_len;

  current_len = *length;
  current_pos = buffer + offset; //fixed I1
  found_char = memchr(current_pos, '@', (size_t)current_len); //fixed I2
  if (found_char != NULL) {
    if (found_char <= current_pos) {
      if ((1 < current_len) && (current_pos[1] == '/') && (current_pos[2] == '/')) { //fixed I1
        found_char = memchr(current_pos, '\n', (size_t)current_len); //fixed I2
        if (found_char != NULL) {
          int line_len = (int)(found_char - current_pos); //fixed I1, I4
          if ((buffer == current_pos) || (current_pos[-1] == '\n')) { //fixed I1
            line_len = line_len + 1;
          }
          *length = line_len;
        }
        return "1-comment";
      }
      current_pos = memchr(current_pos + 1, '@', (size_t)(current_len - 1)); //fixed I1, I2
      if (current_pos == NULL) {
        return "2-Error-non-closing";
      }
      *length = (int)(current_pos + 1 - (buffer + offset)); //fixed I1
      return "3-parameter";
    }
    *length = (int)(found_char - current_pos); //fixed I1
  }
  return "0-body";
} //fixed
