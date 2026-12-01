bool is_balanced_brackets(char *str)
{
  int depth;
  char current_char;

  if (str == NULL) {
    return true;
  }

  depth = 0;
  while (*str != '\0') {
    current_char = *str;
    if (current_char == '<') {
      depth++;
    }
    else if (current_char == '>') {
      if (depth == 0) {
        return false;
      }
      depth--;
    }
    str++;
  }

  return depth == 0;
} //fixed
