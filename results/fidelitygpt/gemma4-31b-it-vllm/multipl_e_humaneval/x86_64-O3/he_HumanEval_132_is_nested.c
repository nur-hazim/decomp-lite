bool check_bracket_balance(char *str)
{
  if (str == NULL) {
    return false;
  }

  char current_char = *str;
  if (current_char == '\0') {
    return false;
  }

  char *ptr = str + 1;
  do {
    if (current_char == '[') {
      // Find the first occurrence of '[' after the initial one
      do {
        if (current_char == '\0') {
          return false;
        }
        current_char = *ptr;
        ptr++;
      } while (current_char != '[');

      // Find the first occurrence of ']'
      do {
        if (current_char == '\0') {
          return false;
        }
        current_char = *ptr;
        ptr++;
      } while (current_char != ']');

      // Ensure the sequence ends with a closing bracket
      while (current_char != '\0') {
        if (current_char == ']') {
          return true;
        }
        current_char = *ptr;
        ptr++;
      }
      return false;
    }
    current_char = *ptr;
    ptr++;
  } while (current_char != '\0');

  return false;
} //fixed
