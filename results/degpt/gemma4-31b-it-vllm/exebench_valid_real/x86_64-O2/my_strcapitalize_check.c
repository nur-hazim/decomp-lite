void process_case_state(long buffer, int offset, int *state_flag)
{
  // Get the character at the specified offset in the buffer
  char current_char = *(char *)(buffer + offset);

  // Check if the character is an uppercase letter (A-Z)
  if ((unsigned char)(current_char + 0x9f) < 0x1a) {
    // If the state flag is set, convert uppercase to lowercase and reset flag
    if (*state_flag == 1) {
      *(char *)(buffer + offset) = current_char - 0x20;
      *state_flag = 0;
    }
  } else {
    // Check if the character is a digit (0-9)
    if ((unsigned char)(current_char - 0x30) < 10) {
      // Reset state flag for numeric characters
      *state_flag = 0;
    } 
    // Check if the character is a lowercase letter (a-z)
    else if ((unsigned char)(current_char + 0xbf) > 0x19) {
      // Set state flag for lowercase characters
      *state_flag = 1;
    }
  }
}
