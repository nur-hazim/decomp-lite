uint truncate_string(char *str, int max_len)
{
  char current_char;
  char *ptr;
  uint result;

  if ((max_len < 0) || (str == NULL)) {
    result = 0;
  }
  else if (max_len < 3) {
    str[max_len] = '\0';
    result = 1;
  }
  else {
    current_char = *str;
    ptr = str;
    if ((max_len == 3) || (current_char == '\0')) {
      result = 0;
    }
    else {
      result = 0;
      while (((ptr - str) != (max_len - 3)) && (current_char != '\0')) {
        if (current_char < 0) {
          result = 1;
        }
        ptr++;
        current_char = *ptr;
      } //fixed
    }
    if (*ptr == '\0') {
      result = 1;
    }
    else if (ptr[1] == '\0') {
      result = 1;
    }
    else if (ptr[2] == '\0') {
      result = 1;
    }
    else if (ptr[3] == '\0') {
      result = 1;
    }
    else {
      str[max_len] = '\0';
      ptr[2] = '.';
      ptr[1] = '.';
      if (result == 0 && *ptr < 0) {
        *ptr = '.';
        result = 1;
      } //fixed
    }
  }
  return result;
} //fixed
