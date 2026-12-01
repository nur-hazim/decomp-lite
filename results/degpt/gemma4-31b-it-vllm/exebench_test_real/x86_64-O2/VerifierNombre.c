undefined8 string_to_int(char *input_str, int *result_val)
{
  *result_val = 0; // Initialize output integer to 0

  // Process numeric characters until a non-digit or null terminator is reached
  while (*input_str != '\0') {
    if (*input_str < '0' || *input_str > '9') break;
    
    // Convert char digit to integer and accumulate value
    *result_val = *result_val * 10 + (*input_str - '0');
    input_str++;
  }

  // Check if the number is followed by a trailing minus sign (negative indicator)
  if (*input_str == '-') {
    *result_val = -*result_val; // Negate the accumulated value
    return 1; // Return success
  }

  // Return 1 if the entire string was consumed, 0 otherwise
  return (*input_str == '\0');
}
