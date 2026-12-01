bool is_balanced_parentheses(char *input_string)
{
  int open_paren_count = 0; // Counter to track open parentheses

  // Return true if the input string is NULL
  if (input_string == (char *)0x0) {
    return true;
  }

  // Iterate through the string until the null terminator is reached
  while (*input_string) {
    if (*input_string == '(') {
      open_paren_count++; // Increment for every opening parenthesis
    } else if (*input_string == ')') {
      // Decrement and check if there is a matching opening parenthesis
      if (--open_paren_count < 0) {
        return false; // Unbalanced: closing parenthesis without a preceding opening one
      }
    }
    input_string++; // Move to the next character
  }

  // Return true if all opening parentheses were closed, otherwise false
  return open_paren_count == 0;
}
