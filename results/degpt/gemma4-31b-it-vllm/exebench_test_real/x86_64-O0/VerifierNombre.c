undefined8 atoi_trailing_sign(long input_string, int *out_value)
{
  int index = 0;
  *out_value = 0; // Initialize output integer to 0

  // Iterate through the string until a null terminator is reached
  while ((char *)(input_string + index)[0] != '\0') {
    char current_char = (char *)(input_string + index)[0];
    
    // Stop processing if the character is not a digit
    if (current_char < '0' || current_char > '9') break;
    
    // Convert character digit to integer and accumulate value
    *out_value = *out_value * 10 + (current_char - '0');
    index++;
  }

  // Check if the character immediately following the digits is a minus sign
  if ((char *)(input_string + index)[0] == '-') {
    *out_value = -*out_value; // Negate the result (trailing sign)
    return 1; // Return success
  }

  // Return 1 if the entire string was consumed, 0 otherwise
  return (char *)(input_string + index)[0] == '\0';
}
