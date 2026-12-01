void parse_expression(char *input, int *output_array, int *out_count, int *out_last_pos, int max_elements)
{
  char current_char;
  char quote_char;
  int element_count;
  int current_pos;
  int paren_depth;
  
  current_char = *input;
  if (current_char != '\0') {
    quote_char = '\0';
    element_count = 0;
    current_pos = 0;
    paren_depth = 0;
    
    do {
      if (quote_char == '\0') {
        switch(current_char) {
        case '\"':
        case '\'':
          quote_char = current_char;
          break;
        case '(':
          paren_depth = paren_depth + 1;
          if ((output_array != NULL && paren_depth == 1) && (max_elements < 0 || element_count < max_elements)) {
            output_array[element_count] = current_pos; //fixed
            element_count = element_count + 1;
          }
          break;
        case ')':
          paren_depth = paren_depth - 1;
          if (paren_depth == 0) {
            if (output_array != NULL && (max_elements < 0 || element_count < max_elements)) {
              output_array[element_count] = current_pos; //fixed
              element_count = element_count + 1;
            }
            if (out_count != NULL) {
              *out_count = element_count - 1;
            }
            if (out_last_pos != NULL) {
              *out_last_pos = current_pos;
            }
            return; //fixed
          }
          break;
        case ',':
          if ((output_array != NULL && paren_depth == 1) && (max_elements < 0 || element_count < max_elements)) {
            output_array[element_count] = current_pos; //fixed
            element_count = element_count + 1;
          }
          break;
        }
      }
      else if ((current_char == quote_char) && (input[current_pos - 1] != '\\')) {
        quote_char = '\0';
      }
      current_pos = current_pos + 1;
      current_char = input[current_pos]; //fixed
    } while (current_char != '\0');
  }
  
  if (out_count != NULL) {
    *out_count = -1;
  }
  if (out_last_pos != NULL) {
    *out_last_pos = -1;
  }
}
