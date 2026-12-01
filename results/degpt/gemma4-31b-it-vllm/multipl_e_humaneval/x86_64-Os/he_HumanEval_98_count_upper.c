long count_active_chars(char *input_str)
{
  // Check if the input pointer is NULL
  if (input_str == (char *)0x0) {
    return 0;
  }

  long active_count = 0;
  size_t str_len = strlen(input_str);
  
  // Iterate through the string, skipping every other character
  for (size_t i = 0; i < str_len; i += 2) {
    // Calculate offset from 'A' (0x41)
    byte char_offset = (byte)input_str[i] - 0x41;
    
    // Check if the character is within the range 'A' through 'U' (0x15 = 21)
    if (char_offset < 0x15) {
      // Use a bitmask (0x104111) to check if the character at the given offset is "active"
      // and increment the counter if the bit is set
      active_count += (0x104111UL >> char_offset) & 1;
    }
  }
  return active_count;
}
