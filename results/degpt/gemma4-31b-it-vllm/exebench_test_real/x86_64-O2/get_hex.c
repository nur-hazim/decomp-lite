bool hex_to_int(long buffer, int offset, int *result, int *chars_processed)
{
  int current_index;
  char current_char;

  *result = 0; // Initialize result value to 0
  // Iterate through 8 characters starting from the offset param_2
  for (current_index = offset; current_index <= offset + 7; current_index++) {
    current_char = *(char *)(buffer + current_index); // Load current character
    
    if ((unsigned char)(current_char - 0x30) < 10) {
      // Handle digits '0'-'9' (ASCII 0x30-0x39)
      *result = (*result * 0x10) + (current_char - 0x30);
    } else if ((unsigned char)(current_char + 0xbf) < 6) {
      // Handle uppercase letters 'A'-'F' (ASCII 0x41-0x46)
      *result = (*result * 0x10) + (current_char - 0x37);
    } else if ((unsigned char)(current_char + 0x9f) <= 5) {
      // Handle lowercase letters 'a'-'f' (ASCII 0x61-0x66)
      *result = (*result * 0x10) + (current_char - 0x57);
    } else {
      // Invalid hex character encountered: store index and return
      *chars_processed = current_index - offset;
      return current_index > offset;
    }
  }
  
  *chars_processed = 8; // Successfully processed 8 characters
  return current_index > offset;
}
