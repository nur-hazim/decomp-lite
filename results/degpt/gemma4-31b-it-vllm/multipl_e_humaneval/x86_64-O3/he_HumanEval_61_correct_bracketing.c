bool is_balanced_parentheses(char *input_string)
{
  int balance_counter = 0; // Counter to track nested parentheses balance

  // Return true if the string is NULL or empty
  if (input_string == (char *)0 || *input_string == '\0') {
    return true;
  }

  // Iterate through the string until the null terminator is reached
  while (*input_string != '\0') {
    if (*input_string == '(') {
      balance_counter++; // Increment for every opening parenthesis
    } else if (*input_string == ')') {
      balance_counter--; // Decrement for every closing parenthesis
      
      // If counter is negative, a closing parenthesis appeared without a matching opening one
      if (balance_counter < 0) {
        return false;
      }
    }
    input_string++; // Move to the next character
  }

  // Return true if all opened parentheses were properly closed
  return balance_counter == 0;
}
