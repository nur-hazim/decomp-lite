long count_unique_chars(long input_string)
{
  char char_seen[264] = {0}; // Frequency map/bitset to track unique characters
  long unique_count = 0;        // Counter for unique characters
  long index;            // Loop iterator/offset
  byte current_char;            // Current character being processed

  // Check if the input string pointer is not null
  if (input_string != 0) {
    // Iterate through the string until the null terminator is reached
    for (index = 0; *(char *)(index + input_string) != '\0'; index++) {
      current_char = *(byte *)(index + input_string);
      
      // Convert uppercase letters (A-Z) to lowercase (a-z)
      if ((0x40 < current_char) && (current_char < 0x5b)) {
        current_char += 0x20;
      }
      
      // If the character has not been encountered yet
      if (char_seen[(int)(uint)current_char] != '\x01') {
        char_seen[(int)(uint)current_char] = '\x01'; // Mark character as seen
        unique_count++;                              // Increment unique count
      }
    }
  }
  return unique_count; // Return total number of unique case-insensitive characters
}
