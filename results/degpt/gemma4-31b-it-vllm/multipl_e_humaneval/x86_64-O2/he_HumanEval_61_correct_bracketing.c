bool is_balanced_parentheses(char *input_string)
{
  int depth_counter = 0; // Counter to track nested parentheses depth

  // Return true if the string is null or empty
  if (input_string == NULL || *input_string == '\0') {
    return true;
  }

  do {
    if (*input_string == '(') {
      depth_counter++; // Increment for every opening parenthesis
    } else if (*input_string == ')') {
      depth_counter--; // Decrement for every closing parenthesis
      
      // If counter is negative, a closing parenthesis appeared without a matching opening one
      if (depth_counter < 0) {
        return false;
      }
    }
    input_string++; // Move to the next character in the string
  } while (*input_string != '\0');

  // Return true if all opened parentheses were properly closed
  return depth_counter == 0;
}
