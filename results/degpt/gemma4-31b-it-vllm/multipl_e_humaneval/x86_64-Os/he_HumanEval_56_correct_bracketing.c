bool is_bracket_balanced(char *input_string)
{
  int bracket_count = 0; // Counter for nested angle brackets

  // Return true if the input string is NULL
  if (input_string == (char *)0x0) {
    return true;
  }

  // Iterate through the string until the null terminator is reached
  while (*input_string != '\0') {
    if (*input_string == '<') {
      // Increment counter for every opening bracket
      bracket_count++;
    } else if (*input_string == '>') {
      // If a closing bracket appears without a matching opening bracket, it's invalid
      if (bracket_count == 0) {
        return false;
      }
      // Decrement counter for every matching closing bracket
      bracket_count--;
    }
    input_string++;
  }

  // Return true if all opening brackets were properly closed
  return bracket_count == 0;
}
