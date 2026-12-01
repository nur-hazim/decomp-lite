void parse_parentheses_positions(char *input_str, long positions_array, int *out_count, int *out_final_pos, int max_elements)
{
  char current_char;
  char quote_char = '\0'; // Stores the current active quote character ('"' or '\'')
  int pos_index = 0;     // Index for the output array (param_2)
  int char_index = 0;     // Current character position in the input string
  int nesting_level = 0;     // Nesting level of parentheses

  // Validate input string: return -1 if null or empty
  if (input_str == (void *)0 || (current_char = *input_str) == '\0') {
    if (out_count != (int *)0x0) *out_count = -1;
    if (out_final_pos != (int *)0x0) *out_final_pos = -1;
    return;
  }

  while (current_char != '\0') {
    // Process characters only if not inside a quoted string
    if (quote_char == '\0') {
      switch (current_char) {
        case '\"':
        case '\'':
          quote_char = current_char; // Enter quoted string mode
          break;
        case '(':
          nesting_level++; // Increase nesting level
          // Record position of the first opening parenthesis if within bounds
          if (positions_array != 0 && nesting_level == 1 && (max_elements < 0 || pos_index < max_elements)) {
            *(int *)(positions_array + (long)pos_index * 4) = char_index;
            pos_index++;
          }
          break;
        case ')':
          nesting_level--; // Decrease nesting level
          if (nesting_level == 0) {
            // Record position of the matching closing parenthesis
            if (positions_array != 0 && (max_elements < 0 || pos_index < max_elements)) {
              *(int *)(positions_array + (long)pos_index * 4) = char_index;
              pos_index++;
            }
            // Return total elements found and the final index position
            if (out_count != (int *)0x0) *out_count = pos_index - 1;
            if (out_final_pos != (int *)0x0) *out_final_pos = char_index;
            return;
          }
          break;
        case ',':
          // Record position of commas at the top nesting level
          if (positions_array != 0 && nesting_level == 1 && (max_elements < 0 || pos_index < max_elements)) {
            *(int *)(positions_array + (long)pos_index * 4) = char_index;
            pos_index++;
          }
          break;
      }
    } else if (current_char == quote_char && (char_index == 0 ? 0 : input_str[char_index - 1]) != '\\') {
      // Exit quoted string mode if matching quote is found and not escaped
      quote_char = '\0';
    }
    char_index++;
    current_char = input_str[char_index];
  }

  // Return -1 if no matching closing parenthesis was found
  if (out_count != (int *)0x0) *out_count = -1;
  if (out_final_pos != (int *)0x0) *out_final_pos = -1;
}
