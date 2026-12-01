long count_matching_chars(char *input_str)
{
  // Check if the input pointer is NULL
  if (input_str == (char *)0x0) {
    return 0;
  }

  size_t str_len = strlen(input_str);
  long match_count = 0;

  // Iterate through each character of the input string
  for (size_t i = 0; i < str_len; i++) {
    // Apply an offset/transformation to the current character
    unsigned char transformed_char = (unsigned char)input_str[i] + 0xbfU;
    
    // Filter characters based on the transformed value
    if (transformed_char < 0x39) {
      // Create a bitmask by shifting 1 left by the transformed value (masked to 6 bits)
      ulong bitmask = 1L << (transformed_char & 0x3f);
      
      // Check if the bitmask matches specific predefined bit patterns
      // or if it matches a specific pattern at the end of the string
      if ((bitmask & 0x10411100104111) != 0 || ((bitmask & 0x100000001000000) != 0 && i == str_len - 1)) {
        match_count++; // Increment counter if conditions are met
      }
    }
  }
  return match_count; // Return the total count of matching characters
}
