undefined8 parse_integer(char *input_str, int *result_out)
{
  *result_out = 0; // Initialize the output integer to 0

  // Parse numeric digits from the start of the string
  while (*input_str != '\0') {
    // Stop if the current character is not a digit
    if (*input_str < '0' || *input_str > '9') break;
    
    // Convert char digit to integer and update the total
    *result_out = *result_out * 10 + (*input_str - '0');
    input_str++;
  }

  // If we reached the end of the string, parsing was successful
  if (*input_str == '\0') return 1;
  
  // If the string continues but the next character is not a minus sign, it's invalid
  if (*input_str != '-') return 0;

  // Handle trailing minus sign by negating the result
  *result_out = -*result_out;
  return 1;
}
