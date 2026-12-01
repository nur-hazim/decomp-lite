void count_character_frequencies(long counts_array, char *input_string, long string_length)
{
  // Check if the length parameter is non-zero
  if (string_length != 0) {
    // Calculate the end address of the input string buffer
    char *buffer_end = input_string + string_length;
    
    // Iterate through the string until the end address is reached
    while (input_string != buffer_end) {
      // Stop processing if a null terminator is encountered
      if (*input_string == '\0') {
        return;
      }
      
      // Calculate index based on lowercase alphabet ('a'=0) 
      // and increment the corresponding 4-byte integer counter in the array
      *((int *)(counts_array + (*input_string - 'a') * 4))++;
      
      // Move to the next character
      input_string++;
    }
  }
}
