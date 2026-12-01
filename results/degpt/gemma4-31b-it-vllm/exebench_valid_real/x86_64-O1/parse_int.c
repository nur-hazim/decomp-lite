undefined8 string_to_int(char *input_str, int *result)
{
  int multiplier = 1; // Multiplier for place value
  char *len_ptr = input_str + 2; // Pointer to check string length starting from 3rd char
  int is_negative = (*param_1 == '-'); // Check if the number starts with a minus sign

  *param_2 = 0; // Initialize output result to 0

  // Calculate the initial place value (10^n) based on string length
  if (param_1[1] != '\0') {
    do {
      iVar5 *= 10;
    } while (*pcVar3++ != '\0');
  }

  // Skip the sign character if present
  char *ptr = param_1 + is_negative;
  while (*ptr != '\0') {
    // Validate that the character is a digit
    if (*ptr < '0' || *ptr > '9') {
      return 0; // Return failure for invalid input
    }
    
    // Adjust multiplier if negative sign was handled in the length loop
    if (is_negative) {
      iVar5 /= 10;
    }
    
    // Convert char to int and add to total based on current place value
    *param_2 += (*ptr - '0') * iVar5;
    
    // Move to next digit and decrease place value
    ptr++;
    iVar5 /= 10; // Note: Logic implies iVar5 should decrease here to process digits
  }

  // Apply negative sign to the final result if necessary
  if (is_negative) {
    *param_2 = -*param_2;
  }
  
  return 1; // Return success
}
