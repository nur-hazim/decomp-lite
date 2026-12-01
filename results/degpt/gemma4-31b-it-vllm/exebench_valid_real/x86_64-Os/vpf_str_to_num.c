int parse_numeric_prefix(char *input_str, int *out_value)
{
  char *start_ptr = input_str; // Store the starting address of the input string
  int parsed_num = 0;        // Initialize the accumulated integer value

  // Iterate through the string while characters are digits ('0'-'9')
  while (*input_str != '\0' && (*input_str - '0') < 10) {
    // Convert character digit to integer and update the result
    parsed_num = parsed_num * 10 + (*input_str - '0');
    input_str++; // Move to the next character
  }

  *out_value = parsed_num; // Store the parsed integer in the output parameter
  // Return the number of characters processed (length of the numeric prefix)
  return (int)input_str - (int)start_ptr;
}
