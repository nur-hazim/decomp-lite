long count_special_chars(char *input_str)
{
  // Check if the input pointer is NULL
  if (input_str == (char *)0x0) {
    return 0;
  }

  size_t str_len = strlen(input_str);
  long match_count = 0;

  // Iterate through each character of the input string
  for (size_t i = 0; i < str_len; i++) {
    // Apply a constant offset to the character value
    unsigned char transformed_char = (unsigned char)input_str[i] + 0xbfU;
    
    // Filter characters based on the transformed value
    if (transformed_char < 0x39) {
      // Create a bitmask by shifting 1 left by the value (masked to 6 bits)
      ulong bit_mask = 1L << (transformed_char & 0x3f);
      
      // Check if the bit matches a specific predefined pattern
      if ((bit_mask & 0x10411100104111) != 0) {
        match_count++;
      } 
      // Check if the bit matches a secondary pattern and is the last character
      else if ((bit_mask & 0x100000001000000) != 0) {
        if (i == str_len - 1) {
          match_count++;
        }
      }
    }
  }
  // Return the total count of characters meeting the criteria
  return match_count;
}
