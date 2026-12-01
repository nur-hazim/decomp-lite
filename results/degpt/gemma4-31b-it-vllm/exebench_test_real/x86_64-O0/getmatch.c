void verify_input_string(int *state_buffer, long target_string)
{
  int char_index = 0; // Index for the string in param_2

  // Iterate through the string until the null terminator is reached
  while (*(char *)(target_string + char_index) != '\0') {
    state_buffer[0] = getchar(); // Read a character from standard input
    state_buffer[1]++;           // Increment total characters read counter
    
    // Compare input character with the current character of the target string
    if (state_buffer[0] != (int)*(char *)(target_string + char_index)) {
      break; // Exit loop if characters do not match
    }
    char_index++; // Move to the next character in the string
  }

  // If the end of the string was reached successfully
  if (*(char *)(target_string + char_index) == '\0') {
    // Calculate the difference between total reads and matched characters
    state_buffer[2] = state_buffer[1] - char_index;
  }
}
