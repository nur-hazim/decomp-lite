void find_parentheses_indices(char *str, int *indices, int *count, int *total_found, int max_indices)
{
  char current_char;
  int current_pos = 0;
  char quote_char = '\0';
  int paren_depth = 0;
  int found_count = 0;

  if (str == NULL) return;

  current_char = *str;
  if (current_char == '\0') {
    if (count) *count = -1;
    if (total_found) *total_found = -1;
    return;
  }

  // The original decompiled code had a strange param_1 = param_1 + -1; 
  // and param_1[2] access, which is a common distortion of pointer arithmetic.
  // We normalize this to standard string traversal.

  while (current_char != '\0') {
    if (quote_char == '\0') {
      switch (current_char) {
        case '\"':
        case '\'':
          quote_char = current_char;
          break;
        case '(':
          paren_depth++;
          if (paren_depth == 1) {
            if (max_indices < 0 || found_count <= max_indices) {
              if (indices) {
                indices[found_count] = current_pos;
                found_count++;
              }
            }
          }
          break;
        case ')':
          paren_depth--;
          if (paren_depth == 0) {
            if (max_indices < 0 || found_count < max_indices) {
              if (indices) {
                indices[found_count] = current_pos;
                found_count++;
              }
            }
            if (count) *count = found_count - 1;
            if (total_found) *total_found = current_pos;
            return; // fixed
          }
          break;
        case ',':
          if (paren_depth == 1) {
            if (max_indices < 0 || found_count <= max_indices) {
              if (indices) {
                indices[found_count] = current_pos;
                found_count++;
              }
            }
          }
          break;
      }
    } else {
      // Handle quoted strings
      if (current_char == quote_char) {
        // Check for escape character
        if (current_pos == 0 || *(str + current_pos - 1) != '\\') {
          quote_char = '\0';
        }
      }
    }

    str++;
    current_char = *str;
    current_pos++;
  }

  if (count) *count = -1;
  if (total_found) *total_found = -1;
} //fixed
