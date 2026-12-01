void parse_argument_boundaries(char *input_str, long boundaries_array, int *out_arg_count, int *out_final_index, int max_boundaries)
{
  char current_char;
  char quote_char = '\0'; // Stores the current active quote character ('"' or '\'')
  int current_index = 0;     // Current character index/offset
  int nesting_level = 0;     // Parentheses nesting level
  int boundary_count = 0;     // Count of identified argument boundaries

  // Check for null or empty input string
  if (input_str == (void *)0 || *input_str == '\0') goto LAB_001011d8;

  current_char = *input_str;
  input_str++; 

  while (current_char != '\0') {
    // Process characters only if not inside a quoted string
    if (quote_char == '\0') {
      // Handle entering a quoted string
      if (current_char == '\"' || current_char == '\'') {
        quote_char = current_char;
      } 
      // Handle opening parenthesis (start of argument list)
      else if (current_char == '(') {
        nesting_level++;
        if (nesting_level == 1) {
          // Store the start index of the first argument if within bounds
          if (max_boundaries < 0 || max_boundaries > boundary_count) {
            *(int *)(boundaries_array + (long)boundary_count * 4) = current_index;
            boundary_count++;
          }
        }
      } 
      // Handle closing parenthesis (end of argument list)
      else if (current_char == ')') {
        nesting_level--;
        if (nesting_level == 0) {
          // Store the end index of the final argument if within bounds
          if (max_boundaries < 0 || boundary_count < max_boundaries) {
            *(int *)(boundaries_array + (long)boundary_count * 4) = current_index;
            boundary_count++;
          }
          // Return total arguments found and the final index
          if (out_arg_count != (int *)0) *out_arg_count = boundary_count - 1;
          if (out_final_index != (int *)0) *out_final_index = current_index;
          return;
        }
      } 
      // Handle comma separators at the top nesting level
      else if (current_char == ',' && nesting_level == 1) {
        if (max_boundaries < 0 || max_boundaries > boundary_count) {
          *(int *)(boundaries_array + (long)boundary_count * 4) = current_index;
          boundary_count++;
        }
      }
    } 
    // Handle exiting a quoted string (ignoring escaped quotes)
    else if (current_char == quote_char && *input_str != '\\') {
      quote_char = '\0';
    }

    current_char = *input_str++;
    current_index++;
  }

LAB_001011d8:
  // Set error/not-found values if loop finishes without returning
  if (out_arg_count != (int *)0) *out_arg_count = -1;
  if (out_final_index != (int *)0) *out_final_index = -1;
}
