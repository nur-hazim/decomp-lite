bool hex_to_int(long input_buffer, int offset, int *out_value, int *out_chars_processed)
{
  int current_index;
  char current_char;

  *out_value = 0; // Initialize result value to 0
  // Iterate through 8 characters starting from the offset param_2
  for (current_index = offset; current_index <= offset + 7; current_index++) {
    current_char = *(char *)(input_buffer + current_index); // Load current character
    
    if ((unsigned char)(current_char - 0x30) < 10) {
      // Character is '0'-'9': convert to digit and shift result left by 4 bits (hex)
      *out_value = (*out_value * 0x10) + (current_char - 0x30);
    } else if ((unsigned char)(current_char + 0xbf) < 6) {
      // Character is 'A'-'F': convert to value 10-15 and shift result left by 4 bits
      *out_value = (*out_value * 0x10) + (current_char - 0x37);
    } else if ((unsigned char)(current_char + 0x9f) <= 5) {
      // Character is 'a'-'f': convert to value 10-15 and shift result left by 4 bits
      *out_value = (*out_value * 0x10) + (current_char - 0x57);
    } else {
      // Invalid hex character encountered: store index of failure and return
      *out_chars_processed = current_index - offset;
      return current_index > offset;
    }
  }
  
  *out_chars_processed = 8; // Successfully processed 8 characters
  return current_index > offset;
}
