void count_lowercase_letters(long counts_array, char *buffer, long buffer_size)
{
  // Calculate the end address of the buffer to process
  char *buffer_end = buffer + buffer_size;

  // Ensure there is data to process
  if (buffer_size != 0) {
    // Iterate through the buffer until the end address is reached
    while (buffer < buffer_end) {
      char current_char = *buffer;
      
      // Stop processing if a null terminator is encountered
      if (current_char == '\0') {
        return;
      }
      
      // Increment the counter for the current lowercase letter
      // Maps 'a'-'z' to indices 0-25 in an array of 4-byte integers
      *((int *)(counts_array + (long)(current_char - 'a') * 4))++;
      
      // Move to the next character
      buffer++;
    }
  }
}
