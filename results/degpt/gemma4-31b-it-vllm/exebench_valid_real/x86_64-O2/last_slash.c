int count_slashes_and_length(char *input_string, int *slash_count_out, int *total_length_out)
{
  int current_index = 0; // Current index/length of string processed
  int slash_count = 0; // Count of forward slashes found
  int last_slash_index = 0; // Index of the last forward slash found

  // Iterate through string until null terminator or maximum length of 256 is reached
  while (*input_string != '\0' && current_index < 0x100) {
    if (*input_string == '/') {
      slash_count++;          // Increment slash counter
      last_slash_index = current_index;    // Store position of the most recent slash
    }
    input_string++; // Move to next character
    current_index++;   // Increment index
  }

  *slash_count_out = slash_count; // Return total slash count via pointer
  *total_length_out = current_index; // Return total characters processed via pointer
  return last_slash_index;     // Return the index of the last slash
}
