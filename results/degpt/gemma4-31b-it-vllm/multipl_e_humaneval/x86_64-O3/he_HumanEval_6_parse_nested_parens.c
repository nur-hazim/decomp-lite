\*
undefined1 [16] calculate_token_nesting_depths(char *input_string)
{
  bool is_in_token;
  char current_char;
  int max_depth, current_depth;
  char *ptr_temp;
  long token_index, token_count;
  undefined1 result_struct [16];

  // Check if input string is not null and not empty
  if (input_string && (current_char = *input_string, current_char != '\0')) {
    input_string++;
    is_in_token = false;
    token_count = 0;
    ptr_temp = input_string;
    char char_temp = current_char;
    
    // First pass: Count the number of words/tokens separated by spaces
    do {
      while (char_temp == ' ') {
        char_temp = *ptr_temp++;
        is_in_token = false;
        if (char_temp == '\0') goto LAB_00101179;
      }
      if (!is_in_token) {
        token_count++; // Increment token count
        is_in_token = true;
      }
      char_temp = *ptr_temp++;
    } while (char_temp != '\0');

LAB_00101179:
    // Allocate memory for an array of longs based on the token count
    if (token_count != 0 && (result_struct._0_8_ = malloc(token_count * 8), result_struct._0_8_ != (void *)0x0)) {
      max_depth = 0; // Max nesting depth for current token
      current_depth = 0; // Current nesting depth
      token_index = 0; // Current token index
      is_in_token = false;
      current_char = *input_string; 

      // Second pass: Calculate maximum parenthesis nesting depth for each token
      do {
        if (current_char == ' ') {
          if (is_in_token) {
            // Store the max depth of the completed token
            *(long *)((long)result_struct._0_8_ + token_index * 8) = (long)max_depth;
            token_index++;
            is_in_token = false;
          }
        } else {
          if (!is_in_token) {
            max_depth = 0;
            current_depth = 0;
          }
          if (current_char == '(') {
            current_depth++; // Increase depth
            is_in_token = true;
            if (max_depth < current_depth) max_depth = current_depth; // Update max depth
          } else {
            is_in_token = true;
            current_depth -= (current_char == ')'); // Decrease depth if ')'
          }
        }
        current_char = *input_string++;
      } while (current_char != '\0');

      // Handle the final token if the string doesn't end with a space
      if (is_in_token) {
        *(long *)((long)result_struct._0_8_ + token_index * 8) = (long)max_depth;
        result_struct._8_8_ = token_count; // Store total token count in the return structure
        return result_struct;
      }
    }
  }
  // Return null/zero if input was invalid or allocation failed
  result_struct._0_8_ = (void *)0x0;
  result_struct._8_8_ = token_count;
  return result_struct;
}
*\ 
 

undefined1 [16] calculate_token_nesting_depths(char *input_string)
{
  bool is_in_token;
  char current_char;
  int max_depth, current_depth;
  char *ptr_temp;
  long token_index, token_count;
  undefined1 result_struct [16];

  if (input_string && (current_char = *input_string, current_char != '\0')) {
    input_string++;
    is_in_token = false;
    token_count = 0;
    ptr_temp = input_string;
    char char_temp = current_char;
    do {
      while (char_temp == ' ') {
        char_temp = *ptr_temp++;
        is_in_token = false;
        if (char_temp == '\0') goto LAB_00101179;
      }
      if (!is_in_token) {
        token_count++;
        is_in_token = true;
      }
      char_temp = *ptr_temp++;
    } while (char_temp != '\0');

LAB_00101179:
    if (token_count != 0 && (result_struct._0_8_ = malloc(token_count * 8), result_struct._0_8_ != (void *)0x0)) {
      max_depth = 0;
      current_depth = 0;
      token_index = 0;
      is_in_token = false;
      current_char = *input_string; // Resetting to start of string logic based on original flow

      do {
        if (current_char == ' ') {
          if (is_in_token) {
            *(long *)((long)result_struct._0_8_ + token_index * 8) = (long)max_depth;
            token_index++;
            is_in_token = false;
          }
        } else {
          if (!is_in_token) {
            max_depth = 0;
            current_depth = 0;
          }
          if (current_char == '(') {
            current_depth++;
            is_in_token = true;
            if (max_depth < current_depth) max_depth = current_depth;
          } else {
            is_in_token = true;
            current_depth -= (current_char == ')');
          }
        }
        current_char = *input_string++;
      } while (current_char != '\0');

      if (is_in_token) {
        *(long *)((long)result_struct._0_8_ + token_index * 8) = (long)max_depth;
        result_struct._8_8_ = token_count;
        return result_struct;
      }
    }
  }
  result_struct._0_8_ = (void *)0x0;
  result_struct._8_8_ = token_count;
  return result_struct;
}
