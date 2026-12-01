long count_marked_chars(char *input_str)
{
  long marked_count = 0; // Accumulator for the count

  // Check if the input string pointer is not null
  if (input_str != (char *)0x0) {
    // Iterate through the string until the null terminator is reached
    while (*input_str != '\0') {
      char current_char = *input_str;
      
      // Check if the character falls within a specific range (0x32 to 0x44)
      if ((unsigned char)(current_char - 0x32) < 0x13) {
        // Use a bitmask (0x5002b) to determine if the character is "marked"
        // and increment the counter if the corresponding bit is set
        marked_count += (0x5002bUL >> (current_char - 0x32 & 0x3f) & 1);
      }
      input_str++; // Move to the next character
    }
  }
  return marked_count; // Return the total count of matching characters
}
