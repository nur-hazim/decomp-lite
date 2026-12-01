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
      while (*ptr != '\0') {
        if (*ptr == '[') {
          break;
        }
        ptr++;
      }
      if (*ptr == '\0') {
        return false;
      }
      ptr++; // Move past the second '['

      // Find the first occurrence of ']'
      while (*ptr != '\0') {
        if (*ptr == ']') {
          break;
        }
        ptr++;
      }
      if (*ptr == '\0') {
        return false;
      }
      ptr++; // Move past the first ']'

      // Ensure there is a closing ']' for the initial '['
      while (*ptr != '\0') {
        if (*ptr == ']') {
          return true;
        }
        ptr++;
      }
      return false;
    }
    current_char = *ptr;
    ptr++;
  } while (current_char != '\0');

  return false;
} //fixed
