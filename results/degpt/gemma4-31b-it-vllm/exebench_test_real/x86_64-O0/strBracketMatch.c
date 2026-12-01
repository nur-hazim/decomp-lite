void parse_parentheses_delimiters(long input_string, long delimiter_array, int *out_delimiter_count, int *out_closing_pos, int max_delimiters)
{
  char quote_char = '\0'; // Stores current active quote character (' or ")
  int nesting_level = 0;     // Parentheses nesting level counter
  int delimiter_index = 0;      // Index for the output array (param_2)
  int current_pos;         // Current string index/iterator
  char *input_ptr = (char *)input_string;

  // Iterate through the input string until the null terminator
  for (current_pos = 0; input_ptr[current_pos] != '\0'; current_pos++) {
    // Process characters only if not currently inside a quoted string
    if (quote_char == '\0') {
      // Check if current character starts a quoted string
      if (input_ptr[current_pos] == '\'' || input_ptr[current_pos] == '\"') {
        quote_char = input_ptr[current_pos];
      }
      // Handle opening parenthesis: increase nesting level
      else if (input_ptr[current_pos] == '(') {
        nesting_level++;
        // If this is the first level of nesting, record the position of '('
        if (nesting_level == 1 && delimiter_array != 0 && (max_delimiters < 0 || delimiter_index < max_delimiters)) {
          ((int *)delimiter_array)[delimiter_index++] = current_pos;
        }
      }
      // Handle closing parenthesis: decrease nesting level
      else if (input_ptr[current_pos] == ')') {
        // If the outermost parenthesis is closed, stop parsing
        if (--nesting_level == 0) break;
      }
      // Handle commas: record position if inside the first level of nesting
      else if (input_ptr[current_pos] == ',' && nesting_level == 1 && delimiter_array != 0 && (max_delimiters < 0 || delimiter_index < max_delimiters)) {
        ((int *)delimiter_array)[delimiter_index++] = current_pos;
      }
    }
    // If inside a quote, check for the closing quote (ignoring escaped quotes)
    else if (quote_char == input_ptr[current_pos] && input_ptr[current_pos - 1] != '\\') {
      quote_char = '\0';
    }
  }

  // Check if the loop ended because of the null terminator or a ')'
  if (input_ptr[current_pos] == '\0') {
    // String ended without finding a matching closing parenthesis
    if (out_delimiter_count) *out_delimiter_count = -1;
    if (out_closing_pos) *out_closing_pos = -1;
  }
  else {
    // Loop broke on ')'; record the final position and update return parameters
    if (delimiter_array != 0 && (max_delimiters < 0 || delimiter_index < max_delimiters)) {
      ((int *)delimiter_array)[delimiter_index++] = current_pos;
    }
    if (out_delimiter_count) *out_delimiter_count = delimiter_index - 1; // Return index of the last recorded delimiter
    if (out_closing_pos) *out_closing_pos = current_pos;    // Return index of the closing parenthesis
  }
}
