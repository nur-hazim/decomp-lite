bool is_bracket_balanced(long input_string)
{
  int bracket_count = 0; // Counter for nested angle brackets
  long index = 0; // Index offset for string traversal

  // Return true if the input pointer is null
  if (input_string == 0) {
    return true;
  }

  // Iterate through the string until the null terminator is reached
  for (; *(char *)(index + input_string) != '\0'; index++) {
    char current_char = *(char *)(index + input_string);
    
    if (current_char == '<') {
      bracket_count++; // Increment for opening bracket
    }
    else if (current_char == '>') {
      bracket_count--; // Decrement for closing bracket
    }

    // If closing brackets exceed opening brackets, the sequence is invalid
    if (bracket_count < 0) {
      return false;
    }
  }

  // Return true if all opening brackets were properly closed
  return bracket_count == 0;
}
