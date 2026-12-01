undefined8 string_to_int(char *input_string, int *result_out)
{
  int accumulator = 0; // Initialize accumulator for the converted integer

  // Iterate through the string until the null terminator is reached
  while (*input_string != '\0') {
    // Check if the current character is a digit; if not, stop parsing
    if (*input_string < '0' || *input_string > '9') break;

    // Convert character digit to integer and update the accumulator
    accumulator = accumulator * 10 + (*input_string - '0');
    input_string++; // Move to the next character in the string
  }

  // Store the resulting integer in the provided output pointer
  *result_out = accumulator;

  // Return true (1) if the entire string was consumed, false (0) otherwise
  return (*input_string == '\0');
}
