long calculate_remaining_balance(char *input_string, long total_amount)
{
  char *current_pos;
  long first_value;
  longlong second_value;

  // Parse the first integer from the input string
  first_value = strtoll(input_string, &current_pos, 10);

  // Skip any non-numeric characters to find the start of the next number
  while (*current_pos != '\0' && (*current_pos < '0' || *current_pos > '9')) {
    current_pos++;
  }

  // Parse the second integer from the remaining string
  second_value = strtoll(current_pos, NULL, 10);

  // Return the difference between the second parameter and the sum of the two parsed values
  return total_amount - (second_value + first_value);
}
