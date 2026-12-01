undefined8 string_to_int(char *input_string, int *result_value)
{
  *result_value = 0; // Initialize the output integer to 0
  while (*input_string != '\0') { // Iterate through the string until the null terminator
    if (*input_string < '0' || *input_string > '9') { // Check if the current character is not a digit
      return 1; // Return error code 1 for invalid input
    }
    // Convert character digit to integer and update the accumulated value
    *result_value = *result_value * 10 + (*input_string - '0');
    input_string++; // Move to the next character in the string
  }
  return 0; // Return success code 0
}
