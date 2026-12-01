void process_string_case(long buffer, int offset, int *uppercase_flag)
{
  // Get the character at the specified offset in the buffer
  char current_char = *(char *)(buffer + offset);

  // Check if character is a lowercase letter (a-z)
  if ((unsigned char)(current_char + 0x9f) < 0x1a) {
    // If the state flag is set, convert lowercase to uppercase
    if (*uppercase_flag == 1) {
      *(char *)(buffer + offset) = current_char - 0x20;
    }
  }
  // Check if character is NOT a digit (0-9)
  else if ((unsigned char)(current_char - 0x30) > 9) {
    // Check if character is an uppercase letter (A-Z)
    if ((unsigned char)(current_char + 0xbf) >= 0x1a) {
      // Set state flag to 1 when an uppercase letter is encountered
      *uppercase_flag = 1;
    }
  }
  else {
    // Reset state flag to 0 when a digit is encountered
    *uppercase_flag = 0;
  }
}
