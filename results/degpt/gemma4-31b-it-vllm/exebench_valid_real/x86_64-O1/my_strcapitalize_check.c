void process_character_case(long buffer, int offset, int *state)
{
  // Get the character at the specified offset in the buffer
  char current_char = *(char *)(buffer + offset);

  // Check if the character is an uppercase letter (A-Z)
  if ((unsigned char)(current_char + 0x9f) < 0x1a) {
    // If the state is 1, convert uppercase to lowercase and reset state
    if (*state == 1) {
      *(char *)(buffer + offset) = current_char - 0x20;
      *state = 0;
    }
  } else {
    // Check if the character is a digit (0-9)
    if ((unsigned char)(current_char - 0x30) < 10) {
      // Reset state if a digit is encountered
      *state = 0;
    } 
    // Check if the character is a lowercase letter (a-z)
    else if ((unsigned char)(current_char + 0xbf) > 0x19) {
      // Set state to 1 if a lowercase letter is encountered
      *state = 1;
    }
  }
}
