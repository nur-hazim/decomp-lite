\*
undefined1 [16] calculate_token_nesting_depths(char *input_string)
{
  void *depths_array = (void *)0x0;
  long token_count = 0;
  undefined1 result_struct [16];

  if (input_string != (char *)0x0) {
    bool is_in_token = false;
    // First pass: Count the number of space-separated words/tokens
    for (char *cursor = input_string; *cursor != '\0'; cursor++) {
      if (*cursor == ' ') {
        is_in_token = false;
      } else if (!is_in_token) {
        token_count++; // Increment token count
        is_in_token = true;
      }
    }

    // Allocate memory for an array of longs to store the max nesting depth of each token
    if (token_count != 0 && (depths_array = malloc(token_count * 8)) != (void *)0x0) {
      int current_depth = 0; // Current nesting level
      int max_depth = 0; // Maximum nesting level for current token
      long array_index = 0; // Index for the allocated array
      is_in_token = false;

      // Second pass: Process each token to find its maximum parenthesis depth
      for (; *input_string != '\0'; input_string++) {
        char current_char = *input_string;
        if (current_char == ' ') {
          if (is_in_token) {
            // Store the max depth of the completed token and move to next index
            ((long *)depths_array)[array_index++] = (long)max_depth;
            is_in_token = false;
          }
        } else {
          if (!is_in_token) {
            // Reset depth counters for a new token
            current_depth = 0;
            max_depth = 0;
          }
          is_in_token = true;
          if (current_char == '(') {
            current_depth++; // Increase current depth
            if (max_depth < current_depth) max_depth = current_depth; // Update max depth for this token
          } else if (current_char == ')') {
            current_depth--; // Decrease current depth
          }
        }
      }
      // Store the max depth of the final token if the string doesn't end with a space
      if (is_in_token) {
        ((long *)depths_array)[array_index] = (long)max_depth;
      }
    }
  }

  // Return a structure containing the pointer to the results and the token count
  result_struct._0_8_ = depths_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
*\ 
 

undefined1 [16] calculate_token_nesting_depths(char *input_string)
{
  void *depths_array = (void *)0x0;
  long token_count = 0;
  undefined1 result_struct [16];

  if (input_string != (char *)0x0) {
    bool is_in_token = false;
    for (char *cursor = input_string; *cursor != '\0'; cursor++) {
      if (*cursor == ' ') {
        is_in_token = false;
      } else if (!is_in_token) {
        token_count++;
        is_in_token = true;
      }
    }

    if (token_count != 0 && (depths_array = malloc(token_count * 8)) != (void *)0x0) {
      int current_depth = 0;
      int max_depth = 0;
      long array_index = 0;
      is_in_token = false;

      for (; *input_string != '\0'; input_string++) {
        char current_char = *input_string;
        if (current_char == ' ') {
          if (is_in_token) {
            ((long *)depths_array)[array_index++] = (long)max_depth;
            is_in_token = false;
          }
        } else {
          if (!is_in_token) {
            current_depth = 0;
            max_depth = 0;
          }
          is_in_token = true;
          if (current_char == '(') {
            current_depth++;
            if (max_depth < current_depth) max_depth = current_depth;
          } else if (current_char == ')') {
            current_depth--;
          }
        }
      }
      if (is_in_token) {
        ((long *)depths_array)[array_index] = (long)max_depth;
      }
    }
  }

  result_struct._0_8_ = depths_array;
  result_struct._8_8_ = token_count;
  return result_struct;
}
