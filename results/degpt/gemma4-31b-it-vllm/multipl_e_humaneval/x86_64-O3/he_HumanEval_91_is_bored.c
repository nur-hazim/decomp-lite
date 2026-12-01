long count_sentences(byte *input_string)
{
  // Check for null pointer input
  if (input_string == (byte *)0x0) {
    return 0;
  }

  long index = 0; // Index pointer for the input string
  long sentence_count = 0; // Counter for specific occurrences (likely sentence/segment count)
  byte current_char = *input_string;

  // Iterate through the string until the null terminator is reached
  while (current_char != 0) {
    // Handle control characters and whitespace (ASCII < 0x21)
    if (current_char < 0x21) {
      // Check if the character is NOT a designated whitespace/separator using a bitmask
      if (!((0x100002600U >> (current_char & 0x3f)) & 1)) {
        // Skip characters until a sentence terminator (. ? !) or null is found
        while (current_char != 0 && current_char != 0x2e && current_char != '?' && current_char != '!') {
          index++;
          current_char = input_string[index];
        }
      }
    } 
    // Handle characters 'I' (0x49)
    else if (current_char == 0x49) {
      // Check if 'I' is followed by a terminator or a non-control character
      if (input_string[index + 1] == 0 || (byte)(input_string[index + 1] & 0xdf) > 0x1a) {
        sentence_count++; // Increment count
      } else {
        // Skip to the next sentence terminator
        while (current_char != 0 && current_char != 0x2e && current_char != '?' && current_char != '!') {
          index++;
          current_char = input_string[index];
        }
      }
    } 
    // Handle all other characters that are not a period (0x2e)
    else if (current_char != 0x2e) {
      // Skip to the next sentence terminator
      while (current_char != 0 && current_char != 0x2e && current_char != '?' && current_char != '!') {
        index++;
        current_char = input_string[index];
      }
    }

    // Move to the next character to continue processing
    index++;
    current_char = input_string[index];
  }

  return sentence_count;
}
