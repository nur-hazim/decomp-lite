undefined8 string_to_int(char *input_str, int *result_out)
{
  int multiplier = 1; // Place value multiplier
  int accumulator = 0; // Accumulated result
  ulong index;   // Index offset / sign flag
  char current_char;

  // Calculate the initial multiplier based on the length of the numeric string
  if (input_str[1] != '\0') {
    char *len_ptr = input_str + 2;
    do {
      multiplier *= 10;
    } while (*len_ptr++ != '\0');
  }

  // Determine if the number is negative and set the starting index
  index = (input_str[0] == '-');
  current_char = input_str[index];

  // Iterate through the string and convert characters to integer
  while (current_char != '\0') {
    // Validate that the character is a digit
    if (current_char < '0' || current_char > '9') {
      return 0; // Return failure for invalid input
    }
    
    // Adjust multiplier if a sign was present
    if (index != 0) {
      multiplier /= 10;
    }
    
    // Add the digit value to the total
    accumulator += (current_char - '0') * multiplier;
    index++;
    current_char = input_str[index];
  }

  // Apply the negative sign if necessary and store the result
  if (input_str[0] == '-') {
    *result_out = -accumulator;
  } else {
    *result_out = accumulator;
  }
  
  return 1; // Return success
}
