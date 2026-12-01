void process_string(char *input_str)
{
  char current_char;
  char check_char;
  int len;
  char *ptr;
  char *result;

  if (input_str == NULL) {
    result = malloc(1);
    if (result != NULL) {
      *result = '\0';
    }
  }
  else {
    len = (int)strlen(input_str);
    if (len < 3) {
      result = malloc(1);
      if (result != NULL) {
        *result = '\0';
      }
    }
    else {
      ptr = input_str + (len - 2);
      while (ptr >= input_str + 1) {
        current_char = *ptr;
        if (is_special_char(current_char) && 
            !is_special_char(*(ptr - 1)) && 
            !is_special_char(*(ptr + 1))) {
          result = malloc(2);
          if (result == NULL) {
            return;
          }
          *result = current_char;
          result[1] = '\0';
          return;
        }
        ptr--;
      }
      result = malloc(1);
      if (result != NULL) {
        *result = '\0';
      }
    }
  }
} //fixed
