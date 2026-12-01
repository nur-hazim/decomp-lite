void count_lowercase_frequencies(long freq_array, char *input_string, long string_length)
{
  char *end_ptr;

  // Check if the length parameter is non-zero
  if (string_length != 0) {
    // Calculate the end address of the string segment to process
    end_ptr = input_string + string_length;
    
    // Iterate through the string until the end address is reached
    while (input_string != end_ptr) {
      // Stop processing if a null terminator is encountered
      if (*input_string == '\0') {
        return;
      }
      
      // Increment the frequency count for the current lowercase character
      // Maps 'a'-'z' to indices 0-25 in an integer array (4 bytes per element)
      *(int *)(freq_array + (long)(*input_string - 'a') * 4) += 1;
      
      // Move to the next character
      input_string++;
    }
  }
}
