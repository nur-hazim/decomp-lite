undefined8 string_to_int(char *input_string, int *result_value)
{
  *result_value = 0; // Initialize output integer to 0
  if (*input_string == '\0') { // Check if the input string is empty
    return 0;
  }
  do {
    // Check if the current character is a valid digit
    if (*input_string < '0' || *input_string > '9') {
      return 1; // Return error if a non-digit character is encountered
    }
    // Convert character to integer and update the accumulated value
    *result_value = *result_value * 10 + (*input_string - '0');
    input_string++; // Move to the next character in the string
  } while (*input_string != '\0'); // Continue until the null terminator is reached
  return 0; // Return success
}
