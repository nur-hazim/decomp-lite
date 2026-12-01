long calculate_difference(char *input_string, long base_value)
{
  char *next_char_ptr;
  longlong first_number;
  longlong second_number;

  // Parse the first numeric value from the string
  first_number = strtoll(input_string, &next_char_ptr, 10);

  // Skip non-digit characters to find the start of the next number
  while (*next_char_ptr != '\0' && (*next_char_ptr < '0' || *next_char_ptr > '9')) {
    next_char_ptr++;
  }

  // Parse the second numeric value from the remaining string
  second_number = strtoll(next_char_ptr, NULL, 10);

  // Return the difference between the provided long and the sum of the two parsed numbers
  return base_value - (first_number + second_number);
}
