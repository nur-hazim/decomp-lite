long count_pattern_matches(char *input_str)
{
  // Check if the input string pointer is null
  if (input_str == NULL) {
    return 0;
  }

  size_t str_len = strlen(input_str);
  long match_count = 0;

  // Iterate through each character of the string
  for (size_t index = 0; index < str_len; index++) {
    // Apply an offset to the character value
    unsigned char transformed_char = (unsigned char)input_str[index] + 0xbfU;
    
    // Filter characters based on the transformed value
    if (transformed_char < 0x39) {
      // Create a bitmask based on the lower 6 bits of the value
      ulong bit_mask = 1UL << (transformed_char & 0x3f);
      
      // Check if the bit matches a specific predefined pattern
      if ((bit_mask & 0x10411100104111UL) != 0) {
        match_count++;
      } 
      // Check for a secondary pattern, only counting if it is the last character
      else if ((bit_mask & 0x100000001000000UL) != 0) {
        if (index == str_len - 1) {
          match_count++;
        }
      }
    }
  }
  return match_count;
}
