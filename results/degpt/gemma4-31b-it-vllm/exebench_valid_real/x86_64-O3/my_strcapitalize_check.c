void capitalize_next_lowercase(long buffer, int offset, int *capitalize_flag)
{
  // Get the character at the specified offset in the buffer
  char current_char = *(char *)(buffer + offset);

  // Check if the character is a lowercase letter (a-z)
  if ((unsigned char)(current_char + 0x9f) < 0x1a) {
    // If the state flag is set, convert lowercase to uppercase
    if (*capitalize_flag == 1) {
      *(char *)(buffer + offset) = current_char - 0x20;
      *capitalize_flag = 0; // Reset state flag
    }
  } else {
    // Check if the character is a digit (0-9)
    if ((unsigned char)(current_char - 0x30) < 10) {
      *capitalize_flag = 0; // Reset state flag on digit
    } 
    // Check if the character is an uppercase letter (A-Z)
    else if ((unsigned char)(current_char + 0xbf) > 0x19) {
      *capitalize_flag = 1; // Set state flag on uppercase
    }
  }
}
