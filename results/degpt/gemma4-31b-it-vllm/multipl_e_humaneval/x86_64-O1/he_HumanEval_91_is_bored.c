long count_pattern_occurrences(char *input_string)
{
  long index = 0; // Index pointer for the input string
  long occurrence_count = 0; // Counter for occurrences of the target pattern
  byte current_char;

  // Check for null pointer input
  if (input_string == (char *)0) {
    return 0;
  }

  // Iterate through the string until the null terminator is reached
  while ((current_char = input_string[index]) != 0) {
    
    // Skip specific control characters based on a bitmask (0x100002600U)
    while (current_char < 0x21) {
      if ((0x100002600U >> ((ulong)current_char & 0x3f) & 1) == 0) goto LAB_00101131;
      index++;
      if ((current_char = input_string[index]) == 0) return occurrence_count;
    }

    // Check if current character is 'I' (0x49) and the next character 
    // is either null or meets a specific case-insensitive range condition
    if ((current_char == 0x49) &&
        ((input_string[index + 1] == 0 || (0x19 < (byte)((input_string[index + 1] & 0xdfU) + 0xbf))))) {
      occurrence_count++;
    }

LAB_00101131:
    // Skip characters that do not match a specific bitmask (0x8000400200000001U)
    while ((0x3f < current_char || ((0x8000400200000001U >> ((ulong)current_char & 0x3f) & 1) == 0))) {
      index++;
      current_char = input_string[index];
    }
    
    // Advance index and check for end of string
    index += (current_char == 0) ? 0 : 1;
    if (input_string[index] == '\0') return occurrence_count;
  }

  return occurrence_count;
}
