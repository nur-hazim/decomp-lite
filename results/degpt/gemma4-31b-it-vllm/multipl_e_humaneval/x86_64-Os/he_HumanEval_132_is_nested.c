undefined8 contains_double_bracket_sequence(char *input_string)
{
  char state = '\0'; // State tracker for bracket sequence

  // Check for null pointer input
  if (input_string == (char *)0x0) {
    return 0;
  }

  // Iterate through the string until the null terminator
  while (*input_string != '\0') {
    char current_char = *input_string++;
    
    // State 0: Looking for the first opening bracket '['
    if (state == '\0') {
      state = (current_char == '[');
    }
    // State 1: Found one '[', looking for a second '['
    else if (state == '\x01' && current_char == '[') {
      state = '\x02';
    }
    // State 2: Found '[[', looking for the first closing bracket ']'
    else if (state == '\x02' && current_char == ']') {
      state = '\x03';
    }
    // State 3: Found '[[]', looking for the second closing bracket ']'
    else if (state == '\x03' && current_char == ']') {
      return 1; // Successfully matched the sequence "[[]]"
    }
  }
  
  // Sequence not found or incomplete
  return 0;
}
