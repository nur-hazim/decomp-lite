int parse_integer(char *input_str, int *result_out)
{
  char *start_ptr = input_str; // Store the starting address of the input string
  int accumulator = 0;           // Initialize the numeric accumulator

  // Iterate through the string as long as characters are digits ('0'-'9')
  while (*input_str >= '0' && *input_str <= '9') {
    // Convert character digit to integer and update the total value
    accumulator = accumulator * 10 + (*input_str - '0');
    input_str++; // Move to the next character
  }

  *result_out = accumulator; // Store the parsed integer result in the output pointer
  return (int)(input_str - start_ptr); // Return the number of characters processed
}
