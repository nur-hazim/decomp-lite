undefined8 has_bracket_pattern(char *input_string)
{
  // Check if the input pointer is null or the string is empty
  if (input_string == (char *)0x0 || *input_string == '\0') {
    return 0;
  }

  // Iterate through the string to find the first opening bracket '['
  for (char *current_char = input_string; *current_char != '\0'; current_char++) {
    if (*current_char == '[') {
      current_char++;
      // Skip characters until a second opening bracket '[' is found
      while (*current_char != '\0' && *current_char != '[') {
        current_char++;
      }
      // Return failure if the end of string is reached before the second '['
      if (*current_char == '\0') return 0;
      
      current_char++;
      // Skip characters until a closing bracket ']' is found
      while (*current_char != '\0' && *current_char != ']') {
        current_char++;
      }
      // Return failure if the end of string is reached before the ']'
      if (*current_char == '\0') return 0;
      
      // Successfully found the pattern [[...]]
      return 1;
    }
  }
  // No matching pattern found in the string
  return 0;
}
