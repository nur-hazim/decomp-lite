undefined8 string_to_int(char *input_str, int *output_val)
{
  int multiplier = 1;
  // Determine starting position of digits, skipping optional minus sign
  char *ptr_end = input_str + (input_str[0] == '-' ? 2 : 1);
  
  *output_val = 0; // Initialize output value
  
  // Calculate the decimal place multiplier based on string length
  while (*ptr_end != '\0') {
    multiplier *= 10;
    ptr_end++;
  }

  // Determine starting index for digit processing
  int index = (input_str[0] == '-');
  char current_char = input_str[index];
  
  // Convert characters to integer value
  while (current_char != '\0') {
    // Validate that character is a digit
    if (current_char < '0' || current_char > '9') {
      return 0; // Return failure for invalid input
    }
    // Adjust multiplier for the current digit position
    if (index != 0) {
      multiplier /= 10;
    }
    // Accumulate value: (digit * place_value)
    *output_val += (current_char - '0') * multiplier;
    index++;
    current_char = input_str[index];
  }

  // Apply negative sign if original string started with '-'
  if (input_str[0] == '-') {
    *output_val = -*output_val;
  }
  
  return 1; // Return success
}
