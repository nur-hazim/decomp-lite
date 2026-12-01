undefined8 parse_integer(char *input_str, int *result)
{
  int accumulator = 0; // Accumulator for the parsed integer value
  char current_char;

  // Iterate through the string until a non-digit character is encountered
  while ((current_char = *input_str++)) {
    if (current_char < '0' || current_char > '9') break;
    // Convert character digit to integer and update accumulator
    accumulator = accumulator * 10 + (current_char - '0');
  }

  // If the loop ended because of a null terminator, the number is positive
  if (current_char == '\0') {
    *result = accumulator;
    return 1; // Success
  }

  // If the loop ended because of a trailing minus sign, the number is negative
  if (current_char == '-') {
    *result = -accumulator;
    return 1; // Success
  }

  // Return failure if the string ended with an invalid character
  return 0;
}
