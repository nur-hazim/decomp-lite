int parse_integer(char *input_str, int *result_out)
{
  char *start_ptr = input_str; // Store the starting address of the input string
  int accumulator = 0;         // Variable to accumulate the parsed integer value

  // Check if the string is not empty
  if (*input_str != '\0') {
    // Iterate while the current character is a digit ('0'-'9')
    while ((*input_str - '0') < 10 && *input_str >= '0') {
      // Convert character to digit and update the accumulated integer
      accumulator = (accumulator * 10) + (*input_str - '0');
      input_str++; // Move to the next character
    }
    *result_out = accumulator; // Store the final parsed integer in the output pointer
    return (int)input_str - (int)start_ptr; // Return the number of characters processed
  }

  *result_out = 0; // Handle empty string case
  return 0;     // Return 0 characters processed
}
