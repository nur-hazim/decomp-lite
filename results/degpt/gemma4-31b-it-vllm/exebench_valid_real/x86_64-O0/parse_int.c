undefined8 string_to_int(char *input_str, int *result)
{
  int multiplier = 1; // Place value multiplier
  int len_idx;
  uint current_idx = (*input_str == '-'); // Start index (skip '-' if present)

  *result = 0; // Initialize output result
  
  // Calculate the initial multiplier based on string length
  for (len_idx = 1; input_str[len_idx] != '\0'; len_idx++) {
    multiplier *= 10;
  }

  // Convert numeric characters to integer
  while (input_str[current_idx] != '\0') {
    int digit = input_str[current_idx] - '0'; // Convert char to digit
    
    // Validate if character is a digit
    if (digit < 0 || digit > 9) break;
    
    // Adjust multiplier for negative sign offset
    if (current_idx > 0) {
      multiplier /= 10;
    }
    
    *result += multiplier * digit; // Accumulate value
    multiplier /= 10; // Move to next decimal place
    current_idx++;
  }

  // Check if the entire string was successfully parsed
  if (input_str[current_idx] == '\0') {
    // Apply negative sign if necessary
    if (*input_str == '-') {
      *result = -*result;
    }
    return 1; // Success
  }
  return 0; // Failure (invalid character encountered)
}
