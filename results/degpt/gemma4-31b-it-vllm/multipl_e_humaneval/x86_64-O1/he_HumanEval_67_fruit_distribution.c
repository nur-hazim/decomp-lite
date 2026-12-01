long calculate_remaining_balance(char *input_string, long total_amount)
{
  char *next_char_ptr;
  longlong first_value;
  longlong second_value;

  // Parse the first numeric value from the string
  first_value = strtoll(input_string, &next_char_ptr, 10);

  // Skip non-digit characters to find the start of the next number
  while (*next_char_ptr != '\0' && (*next_char_ptr < '0' || *next_char_ptr > '9')) {
    next_char_ptr++;
  }

  // Parse the second numeric value from the remaining string
  second_value = strtoll(next_char_ptr, NULL, 10);

  // Return the difference between param_2 and the sum of the two parsed numbers
  return total_amount - (first_value + second_value);
}
