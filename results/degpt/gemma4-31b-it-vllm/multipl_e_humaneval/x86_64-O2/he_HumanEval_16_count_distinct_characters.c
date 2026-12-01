long count_unique_characters(byte *input_string)
{
  // Buffer to track unique characters encountered (acting as a bitset/boolean array)
  char seen_chars[264] = {0};
  long unique_count = 0;
  byte current_char;

  // Check if the input pointer is not null
  if (input_string != (byte *)0) {
    current_char = *input_string;
    // Iterate through the null-terminated string/buffer
    while (current_char != 0) {
      // Normalize character to uppercase if it is a lowercase letter (A-Z)
      byte normalized_char = (0x19 < (byte)(current_char + 0xbf)) ? current_char : current_char + 0x20;
      
      // If this character has not been seen before, mark it and increment the unique count
      if (seen_chars[normalized_char] == '\0') {
        seen_chars[normalized_char] = '\x01';
        unique_count++;
      }
      input_string++;
      current_char = *input_string;
    }
  }
  // Return the total number of unique characters found
  return unique_count;
}
