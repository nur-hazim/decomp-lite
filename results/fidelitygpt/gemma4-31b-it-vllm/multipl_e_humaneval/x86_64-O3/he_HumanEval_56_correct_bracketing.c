bool is_balanced_brackets(char *str) //fixed
{
  char current_char;
  int depth = 0;
  
  if (str == NULL || *str == '\0') {
    return true;
  }

  current_char = *str;
  str++;

  while (current_char != '\0') {
    if (current_char == '<') {
      while (current_char == '<') {
        depth++;
        current_char = *str;
        str++;
        if (current_char == '\0') {
          return depth == 0;
        }
      }
    }
    
    if (current_char == '>') {
      if (depth == 0) {
        return false;
      }
      depth--;
    }
    
    current_char = *str;
    str++;
  }
  
  return depth == 0;
} //fixed
