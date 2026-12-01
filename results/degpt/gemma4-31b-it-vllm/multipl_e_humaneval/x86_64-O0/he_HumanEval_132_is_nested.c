undefined8 has_bracket_sequence(long input_string)
{
  int state = 0; // State tracker for bracket sequence
  long index = 0; // String index pointer

  // Return 0 if the input pointer is null
  if (input_string == 0) return 0;

  // Iterate through the string until the null terminator is reached
  while ((char *)input_string[index] != '\0') {
    char current_char = (char *)input_string[index];
    
    // State machine to detect the specific sequence "[[]]"
    if (state == 0 && current_char == '[') state = 1;      // Found first '['
    else if (state == 1 && current_char == '[') state = 2; // Found second '['
    else if (state == 2 && current_char == ']') state = 3; // Found first ']'
    else if (state == 3 && current_char == ']') return 1;     // Found second ']', sequence complete
    
    index++;
  }

  // Sequence not found in the string
  return 0;
}
