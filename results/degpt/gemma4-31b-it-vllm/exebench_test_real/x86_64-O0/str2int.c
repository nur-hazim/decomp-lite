undefined8 string_to_int(long input_string, int *output_value)
{
  int index = 0;
  *output_value = 0; // Initialize output integer to 0

  // Iterate through the string until the null terminator is reached
  while ((char *)(input_string + index)[0] != '\0') {
    char current_char = (char *)(input_string + index)[0];

    // Validate that the current character is a digit
    if (current_char < '0' || current_char > '9') return 1; // Return error if non-digit found

    // Convert character to integer and update the accumulated value
    *output_value = *output_value * 10 + (current_char - '0');
    index++;
  }

  return 0; // Return success
}
