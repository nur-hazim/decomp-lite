void parse_argument_indices(long input_string, long indices_array, int *out_count, undefined4 *out_last_index, int max_indices)
{
  long current_offset = 0;       // Current character index/offset
  char quote_char = '\0';    // Quote tracker (stores ' or ")
  int found_count = 0;        // Count of found indices
  int nesting_depth = 0;        // Nested parenthesis depth counter

  do {
    char current_char = *(char *)(input_string + current_offset); // Get current character
    
    // End of string reached
    if (current_char == '\0') {
      if (out_count) *out_count = -1;           // Return error/not found
      if (out_last_index) *out_last_index = 0xffffffff;   // Return invalid index
      return;
    }

    // Process characters only if not inside a quoted string
    if (quote_char == '\0') {
      undefined4 current_index = (undefined4)current_offset;
      switch (current_char) {
        case '\"':
        case '\'':
          quote_char = current_char; // Enter quoted string mode
          break;
        case '(':
          nesting_depth++;       // Increase nesting level
          // Fallthrough
        case ',':
          // If at top level, store the current index in the output array
          if (nesting_depth == 1 && indices_array != 0 && (max_indices < 0 || found_count < max_indices)) {
            *(undefined4 *)(indices_array + (long)found_count * 4) = current_index;
            found_count++;
          }
          break;
        case ')':
          if (--nesting_depth == 0) { // Closing the top-level parenthesis
            // Store final index before closing parenthesis
            if (indices_array != 0 && (max_indices < 0 || found_count < max_indices)) {
              *(undefined4 *)(indices_array + (long)found_count * 4) = current_index;
              found_count++;
            }
            if (out_count) *out_count = found_count - 1; // Return total indices found
            if (out_last_index) *out_last_index = current_index;     // Return last index found
            return;
          }
          break;
      }
    } else if (current_char == quote_char && *(char *)(input_string + current_offset - 1) != '\\') {
      // Exit quoted string mode if matching quote is found and not escaped
      quote_char = '\0';
    }
    current_offset++;
  } while (true);
}
