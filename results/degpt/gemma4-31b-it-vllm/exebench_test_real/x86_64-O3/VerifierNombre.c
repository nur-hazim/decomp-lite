undefined8 parse_integer(char *input_str, int *result_out)
{
  int accumulator = 0;

  // Parse numeric digits from the start of the string
  while (*input_str != '\0') {
    // Stop if the current character is not a digit
    if (*input_str < '0' || *input_str > '9') break;
    
    // Convert character to integer and accumulate value
    accumulator = accumulator * 10 + (*input_str - '0');
    input_str++;
  }

  // If the string ended, it was a positive integer
  if (*input_str == '\0') {
    *result_out = accumulator;
    return 1;
  }

  // If the string ends with a '-', it is a negative integer
  if (*input_str == '-') {
    *result_out = -accumulator;
    return 1;
  }

  // Return 0 if the string contains invalid trailing characters
  return 0;
}
