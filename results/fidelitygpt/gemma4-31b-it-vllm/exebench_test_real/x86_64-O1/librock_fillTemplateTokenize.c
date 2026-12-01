char *find_token_type(char *buffer, int offset, int *length)
{
  char *current_pos;
  char *found_pos;
  char *result_type;
  int current_len;

  current_pos = buffer + offset; //fixed I1
  current_len = *length;
  found_pos = memchr(current_pos, '@', (size_t)current_len); //fixed I2
  result_type = "0-body";

  if (found_pos != NULL) {
    if (current_pos < found_pos) {
      *length = (int)(found_pos - current_pos); //fixed I4
    }
    else if ((current_len < 2) || (current_pos[1] != '/') || (current_pos[2] != '/')) {
      found_pos = memchr(current_pos + 1, '@', (size_t)(current_len - 1)); //fixed I2
      result_type = "2-Error-non-closing";
      if (found_pos != NULL) {
        *length = (int)(found_pos - current_pos + 1); //fixed I4
        result_type = "3-parameter";
      }
    }
    else {
      found_pos = memchr(current_pos, '\n', (size_t)current_len); //fixed I2
      result_type = "1-comment";
      if (found_pos != NULL) {
        if ((buffer == current_pos) || (current_pos[-1] == '\n')) {
          *length = (int)(found_pos - current_pos) + 1; //fixed I4
          result_type = "1-comment";
        }
        else {
          *length = (int)(found_pos - current_pos); //fixed I4
          result_type = "1-comment";
        }
      }
    }
  }
  return result_type;
} //fixed
