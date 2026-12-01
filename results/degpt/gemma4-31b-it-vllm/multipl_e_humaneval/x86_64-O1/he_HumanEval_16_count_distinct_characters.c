long count_unique_characters(byte *input_string)
{
  byte current_char;
  byte normalized_char;
  long unique_count;
  char seen_chars [264]; // Buffer to track unique characters encountered

  // Check for null pointer input
  if (input_string == (byte *)0) {
    return 0;
  }

  // Initialize tracking buffer to zero
  for (int i = 0; i < 264; i++) {
    seen_chars[i] = 0;
  }

  // Check if the first character of the string is null
  current_char = *input_string;
  if (current_char == 0) {
    return 0;
  }

  unique_count = 0; // Counter for unique characters
  do {
    input_string = input_string + 1; // Move to next character in input string
    
    // Perform character transformation/normalization
    normalized_char = current_char + 0x20;
    if (0x19 < (byte)(current_char + 0xbf)) {
      normalized_char = current_char;
    }
    
    // If the transformed character has not been seen yet, mark it and increment count
    if (seen_chars[normalized_char] == '\0') {
      seen_chars[normalized_char] = '\x01';
      unique_count = unique_count + 1;
    }
    
    current_char = *input_string; // Load next character
  } while (current_char != 0); // Continue until null terminator is reached

  return unique_count; // Return total count of unique characters
}
