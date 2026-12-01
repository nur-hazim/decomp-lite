long count_unique_characters(byte *input_string)
{
  // Array to track occurrences of characters (acting as a bitset/boolean map)
  byte char_seen[264] = {0};
  long unique_count = 0;
  byte current_char;

  // Return 0 if the input pointer is null
  if (input_string == NULL) {
    return 0;
  }

  current_char = *input_string;
  // Iterate through the null-terminated string
  while (current_char != 0) {
    // Normalize character to lowercase: if uppercase (A-Z), add 0x20
    byte normalized_char = (0x19 < (byte)(current_char + 0xbf)) ? current_char : current_char + 0x20;
    
    // If this character has not been encountered yet
    if (char_seen[normalized_char] == '\0') {
      char_seen[normalized_char] = '\x01'; // Mark character as seen
      unique_count++;                     // Increment unique character count
    }
    input_string++;
    current_char = *input_string;
  }

  // Return the total number of unique characters found
  return unique_count;
}
