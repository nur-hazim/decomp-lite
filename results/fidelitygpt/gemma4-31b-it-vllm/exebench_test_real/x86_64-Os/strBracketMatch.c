void parse_arguments(const char *input_str, int *out_indices, int *out_count, unsigned int *last_index, int max_indices)
{
  char current_char;
  int index_count;
  int paren_depth;
  long current_pos;
  char quote_char;
  unsigned int start_pos;

  current_pos = 0;
  quote_char = '\0';
  index_count = 0;
  paren_depth = 0;

  while (true) {
    current_char = input_str[current_pos]; //fixed I1
    if (current_char == '\0') {
      if (out_count != NULL) {
        *out_count = -1;
      }
      if (last_index != NULL) {
        *last_index = -1; //fixed I2
      }
      return;
    }

    if (quote_char == '\0') {
      start_pos = (unsigned int)current_pos;
      switch (current_char) {
        case '\"':
        case '\'':
          quote_char = current_char;
          break;
        case '(':
          paren_depth++;
          break; //fixed I3
        case ',':
          if (paren_depth == 1 && out_indices != NULL && (max_indices < 0 || index_count < max_indices)) {
            out_indices[index_count] = start_pos; //fixed I1, I4
            index_count++;
          }
          break;
        case ')':
          paren_depth--;
          if (paren_depth == 0) {
            if (out_indices != NULL && (max_indices < 0 || index_count < max_indices)) {
              out_indices[index_count] = start_pos; //fixed I1, I4
              index_count++;
            }
            if (out_count != NULL) {
              *out_count = index_count - 1;
            }
            if (last_index != NULL) {
              *last_index = start_pos;
            }
            return;
          }
          break;
      }
    } else if (current_char == quote_char && input_str[current_pos - 1] != '\\') { //fixed I1
      quote_char = '\0';
    }
    current_pos++;
  } //fixed I3
}
