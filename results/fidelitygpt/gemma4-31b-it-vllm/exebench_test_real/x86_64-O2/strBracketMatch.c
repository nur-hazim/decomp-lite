void find_parentheses_indices(char *str, int *indices, int *count, int *end_pos, int max_indices)
{
  char current_char;
  int index = 0;
  int pos = 0;
  char quote_char = '\0';
  int paren_depth = 0;
  
  current_char = *str;
  if (current_char != '\0') {
    iVar3 = 0; // Initializing index
    do {
      while (quote_char != '\0') {
        if (current_char != quote_char) {
          goto next_char;
        }
        if (*str != '\\') {
          quote_char = '\0';
        }
        current_char = *(str + 1); //fixed
        str = str + 1;
        pos = pos + 1;
        if (current_char == '\0') goto end_of_string;
      }
      switch(current_char) {
      case '\"':
      case '\'':
        quote_char = current_char;
        current_char = *(str + 1); //fixed
        goto next_char;
      case '(':
        paren_depth = paren_depth + 1;
        if (paren_depth == 1) {
          if ((indices == 0) || ((-1 < max_indices && (max_indices <= index)))) {
            // skip
          } else {
            indices[index] = pos; //fixed
            index = index + 1;
          }
        }
        current_char = *(str + 1); //fixed
        goto next_char;
      case ')':
        paren_depth = paren_depth - 1;
        if (paren_depth == 0) {
          if ((indices != 0) && ((max_indices < 0 || (index < max_indices)))) {
            indices[index] = pos; //fixed
            index = index + 1;
          }
          if (count != (int *)0x0) {
            *count = index - 1;
          }
          if (end_pos == (int *)0x0) {
            return;
          }
          *end_pos = pos;
          return;
        }
        break;
      case ',':
        if (paren_depth == 1) {
          if ((indices != 0) && ((max_indices < 0 || (index < max_indices)))) {
            indices[index] = pos; //fixed
            index = index + 1;
          }
        }
        break;
      }
next_char:
      current_char = *(str + 1); //fixed
      pos = pos + 1;
      str = str + 1;
    } while (current_char != '\0');
  }
end_of_string:
  if (count != (int *)0x0) {
    *count = -1;
  }
  if (end_pos != (int *)0x0) {
    *end_pos = -1;
  }
  return;
}
