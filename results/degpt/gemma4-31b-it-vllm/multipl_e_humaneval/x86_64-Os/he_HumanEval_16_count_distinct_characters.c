long count_unique_characters(byte *input_string)
{
  byte current_char;
  long unique_count = 0;
  char char_seen_map [256] = {0}; // Frequency map/bitset to track unique characters

  // Check if input pointer is not null
  if (input_string != (byte *)0x0) {
    // Iterate through the null-terminated string
    for (; current_char = *input_string, current_char != 0; input_string = input_string + 1) {
      
      // Normalize character: convert uppercase to lowercase if within A-Z range
      if ((byte)(current_char + 0xbf) < 0x1a) {
        current_char = current_char + 0x20;
      }
      
      // If character has not been encountered yet, mark it and increment count
      if (char_seen_map[current_char] == '\0') {
        char_seen_map[current_char] = '\x01';
        unique_count = unique_count + 1;
      }
    }
  }
  // Return the total count of unique characters (case-insensitive)
  return unique_count;
}
