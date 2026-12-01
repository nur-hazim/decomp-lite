long parse_integer(char *input_string, int *result_out)
{
  int accumulator = 0;          // Accumulator for the parsed integer value
  char *current_ptr = input_string;  // Pointer to traverse the input string

  // Iterate through the string as long as the current character is a digit
  while (*current_ptr >= '0' && *current_ptr <= '9') {
    // Convert character digit to integer and update the accumulator
    accumulator = accumulator * 10 + (*current_ptr - '0');
    current_ptr++;
  }

  // Store the final parsed integer value in the provided output pointer
  *result_out = accumulator;

  // Return the number of characters processed (distance between pointers)
  return (long)current_ptr - (long)input_string;
}
