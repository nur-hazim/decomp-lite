\*
undefined1 [16] calculate_token_nesting_depths(char *input_string)
{
  bool in_token;
  char current_char;
  int max_depth;
  int current_depth;
  long token_index;
  long token_count;
  undefined1 result_struct [16];

  // Check if input string is not null and not empty
  if (input_string != (char *)0x0 && (current_char = *input_string) != '\0') {
    char *scan_ptr = input_string + 1;
    char temp_char = current_char;
    token_count = 0;
    in_token = false;

    // First pass: Count the number of whitespace-separated tokens
    do {
      while (temp_char == ' ') {
        temp_char = *scan_ptr++;
        in_token = false;
        if (temp_char == '\0') goto LAB_00101179;
      }
      if (!in_token) {
        token_count++; // Increment token count
        in_token = true;
      }
      temp_char = *scan_ptr++;
    } while (temp_char != '\0');

LAB_00101179:
    // Allocate memory for an array of longs based on token count
    if (token_count != 0 && (result_struct._0_8_ = malloc(token_count * 8)) != (void *)0x0) {
      max_depth = 0;
      current_depth = 0;
      token_index = 0;
      in_token = false;
      input_string = input_string; // Reset to start for second pass

      // Second pass: Calculate nesting depth/weight for each token
      do {
        if (current_char == ' ') {
          if (in_token) {
            // Store the maximum depth encountered for the current token
            *(long *)((long)result_struct._0_8_ + token_index * 8) = (long)max_depth;
            token_index++;
            in_token = false;
          }
        } else {
          if (!in_token) {
            max_depth = 0;
            current_depth = 0;
          }
          if (current_char == '(') {
            current_depth++; // Increase nesting level
            in_token = true;
            if (max_depth < current_depth) max_depth = current_depth; // Track peak depth
          } else {
            in_token = true;
            current_depth -= (current_char == ')'); // Decrease nesting level if ')'
          }
        }
        current_char = *input_string++;
      } while (current_char != '\0');

      // Handle the final token if the string doesn't end in a space
      if (in_token) {
        *(long *)((long)result_struct._0_8_ + token_index * 8) = (long)max_depth;
        result_struct._8_8_ = token_count; // Store total token count in the return structure
        return result_struct;
      }
    }
  }

  // Return null/zeroed structure on failure or empty input
  result_struct._0_8_ = (void *)0x0;
  result_struct._8_8_ = token_count;
  return result_struct;
}
*\ 
 

undefined1 [16] calculate_token_nesting_depths(char *input_string)
{
  bool in_token;
  char current_char;
  int max_depth;
  int current_depth;
  long token_index;
  long token_count;
  undefined1 result_struct [16];

  if (input_string != (char *)0x0 && (current_char = *input_string) != '\0') {
    char *scan_ptr = input_string + 1;
    char temp_char = current_char;
    token_count = 0;
    in_token = false;

    do {
      while (temp_char == ' ') {
        temp_char = *scan_ptr++;
        in_token = false;
        if (temp_char == '\0') goto LAB_00101179;
      }
      if (!in_token) {
        token_count++;
        in_token = true;
      }
      temp_char = *scan_ptr++;
    } while (temp_char != '\0');

LAB_00101179:
    if (token_count != 0 && (result_struct._0_8_ = malloc(token_count * 8)) != (void *)0x0) {
      max_depth = 0;
      current_depth = 0;
      token_index = 0;
      in_token = false;
      input_string = input_string; // Reset to start for second pass

      do {
        if (current_char == ' ') {
          if (in_token) {
            *(long *)((long)result_struct._0_8_ + token_index * 8) = (long)max_depth;
            token_index++;
            in_token = false;
          }
        } else {
          if (!in_token) {
            max_depth = 0;
            current_depth = 0;
          }
          if (current_char == '(') {
            current_depth++;
            in_token = true;
            if (max_depth < current_depth) max_depth = current_depth;
          } else {
            in_token = true;
            current_depth -= (current_char == ')');
          }
        }
        current_char = *input_string++;
      } while (current_char != '\0');

      if (in_token) {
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
