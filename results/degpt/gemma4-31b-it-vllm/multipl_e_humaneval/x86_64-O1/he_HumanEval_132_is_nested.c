undefined8 has_double_bracket_sequence(char *input_string)
{
  int state = 0; // State tracker for bracket sequence

  // Check if the input pointer is NULL
  if (input_string == (char *)0x0) {
    return 0;
  }

  // Iterate through the string until the null terminator is reached
  while (*input_string != '\0') {
    char current_char = *input_string;
    
    // State 0: Looking for the first opening bracket '['
    if (state == 0 && current_char == '[') {
      state = 1;
    } 
    // State 1: Looking for the second opening bracket '['
    else if (state == 1 && current_char == '[') {
      state = 2;
    } 
    // State 2: Looking for the first closing bracket ']'
    else if (state == 2 && current_char == ']') {
      state = 3;
    } 
    // State 3: Looking for the second closing bracket ']'
    else if (state == 3 && current_char == ']') {
      return 1; // Successfully found the sequence "[[]]"
    }
    input_string++;
  }

  return 0; // Sequence not found
}
