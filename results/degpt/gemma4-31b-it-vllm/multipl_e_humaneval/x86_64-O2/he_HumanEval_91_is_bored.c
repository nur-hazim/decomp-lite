long count_sentences(byte *input_string)
{
  // Check for null pointer input
  if (input_string == (byte *)0x0) {
    return 0;
  }

  long index = 0; // Index for iterating through the string
  long sentence_count = 0; // Counter for identified patterns/sentences

  while (input_string[index] != 0) {
    byte current_char = input_string[index];
    
    // Handle control characters and whitespace
    if (current_char < 0x21) {
      // Use bitmask to check if current character is a designated whitespace/separator
      if ((0x100002600U >> ((ulong)current_char & 0x3f) & 1) != 0) {
        index++;
        continue;
      }
    } else {
      // Check for specific character 'I' (0x49) and validate following character
      if ((current_char == 0x49) &&
         ((input_string[index + 1] == 0 || (0x19 < (byte)((input_string[index + 1] & 0xdf) + 0xbf))))) {
        sentence_count++;
      }
      
      // Advance pointer until a sentence terminator is found
      while (input_string[index] != 0) {
        byte inner_char = input_string[index];
        // Check for '.', '?', or '!'
        if (inner_char == 0x2e || inner_char == 0x3f || inner_char == 0x21) {
          index++;
          goto NEXT_ITER;
        }
        index++;
      }
      return sentence_count;
    }
    index++;
    NEXT_ITER:;
  }
  return sentence_count;
}
