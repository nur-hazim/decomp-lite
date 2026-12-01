bool is_parentheses_balanced(long input_string)
{
  int balance_count = 0; // Parentheses balance counter
  long index = 0; // String index offset

  // Return true if the input pointer is null
  if (input_string == 0) {
    return true;
  }

  // Iterate through the string until the null terminator is reached
  while (*(char *)(index + input_string) != '\0') {
    char current_char = *(char *)(index + input_string);
    
    if (current_char == '(') {
      balance_count++; // Increment for opening parenthesis
    }
    else if (current_char == ')') {
      // Decrement and check if there is a matching opening parenthesis
      if (--balance_count < 0) {
        return false; // Unbalanced: closing parenthesis without opening
      }
    }
    index++; // Move to next character
  }

  // Return true if all opened parentheses were closed
  return balance_count == 0;
}
