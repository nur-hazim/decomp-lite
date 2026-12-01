undefined8 parse_integer(char *input_string, int *result_out)
{
  int accumulator = 0;

  // Iterate through the string until the null terminator is reached
  while (*input_string != '\0') {
    // Check if the current character is a digit; if not, stop parsing
    if (*input_string < '0' || *input_string > '9') {
      break;
    }
    // Convert character digit to integer and update the accumulator
    accumulator = accumulator * 10 + (*input_string - '0');
    input_string++;
  }

  // Store the parsed integer result in the provided pointer
  *result_out = accumulator;

  // Return 0 if the entire string was consumed, otherwise return 1 (indicating a non-digit was found)
  return (*input_string == '\0') ? 0 : 1;
}
