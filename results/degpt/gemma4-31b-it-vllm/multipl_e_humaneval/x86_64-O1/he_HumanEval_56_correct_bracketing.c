bool is_bracket_balanced(char *input_string)
{
  int bracket_depth = 0; // Counter to track nested angle brackets

  // Return true if the input string is NULL
  if (input_string == (char *)0x0) {
    return true;
  }

  // Iterate through the string until the null terminator is reached
  while (*input_string != '\0') {
    if (*input_string == '<') {
      bracket_depth++; // Increment for every opening bracket
    }
    else if (*input_string == '>') {
      bracket_depth--; // Decrement for every closing bracket
      // If there is a closing bracket without a matching opening bracket
      if (bracket_depth < 0) {
        return false;
      }
    }
    input_string++; // Move to the next character
  }

  // Return true if all opening brackets were properly closed
  return bracket_depth == 0;
}
