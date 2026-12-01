bool is_balanced_parentheses(char *input_string)
{
  int balance_count = 0; // Counter to track nested parentheses balance

  // Return true if the input string pointer is null
  if (input_string == (char *)0x0) {
    return true;
  }

  // Iterate through the string until the null terminator is reached
  while (*input_string != '\0') {
    if (*input_string == '(') {
      balance_count++; // Increment for every opening parenthesis
    }
    else if (*input_string == ')') {
      balance_count--; // Decrement for every closing parenthesis
      
      // If counter is negative, a closing parenthesis appeared without a matching opening one
      if (balance_count < 0) {
        return false;
      }
    }
    input_string++; // Move to the next character in the string
  }

  // Return true if all opened parentheses were properly closed
  return balance_count == 0;
}
