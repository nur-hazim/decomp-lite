bool is_bracket_balanced(char *input_string)
{
  int bracket_depth = 0; // Counter to track nested angle brackets

  // Return true if the string is null or empty
  if (input_string == (char *)0 || *input_string == '\0') {
    return true;
  }

  char current_char = *input_string++;
  do {
    // Increment counter for every opening bracket '<'
    while (current_char == '<') {
      current_char = *input_string++;
      bracket_depth++;
      // If string ends while brackets are open, check if any were opened
      if (current_char == '\0') return bracket_depth == 0;
    }
    
    // Handle closing bracket '>'
    if (current_char == '>') {
      // If a closing bracket appears without a matching opening bracket
      if (bracket_depth == 0) {
        return false;
      }
      bracket_depth--; // Match found, decrement counter
    }
    current_char = *input_string++;
  } while (current_char != '\0');

  // Return true if all opened brackets were properly closed
  return bracket_depth == 0;
}
