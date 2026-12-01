int parse_numeric_prefix(char *input_str, int *out_value)
{
  char *start_ptr = input_str; // Store the starting address of the input string
  int accumulator = 0;         // Variable to accumulate the parsed integer value

  // Check if the string is not empty
  if (*input_str != '\0') {
    // Iterate through the string as long as characters are digits ('0'-'9')
    while (*input_str >= '0' && *input_str <= '9') {
      // Convert character digit to integer and update the accumulator
      accumulator = accumulator * 10 + (*input_str - '0');
      input_str++; // Move to the next character
    }
    // Store the final parsed integer in the output parameter
    *out_value = accumulator;
    // Return the number of characters processed (length of the numeric prefix)
    return (int)(input_str - start_ptr);
  }

  // Handle empty string case
  *out_value = 0;
  return 0;
}
