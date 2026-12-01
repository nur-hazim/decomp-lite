long calculate_remaining_balance(char *input_string, long initial_value)
{
  char *current_pos;
  longlong first_number;
  longlong second_number;

  // Parse the first integer from the input string
  first_number = strtoll(input_string, &current_pos, 10);

  // Skip any non-digit characters to find the start of the next number
  while (*current_pos != '\0' && (*current_pos < '0' || *current_pos > '9')) {
    current_pos++;
  }

  // Parse the second integer starting from the current pointer position
  second_number = strtoll(current_pos, NULL, 10);

  // Return the difference between the second parameter and the sum of the two parsed numbers
  return initial_value - (first_number + second_number);
}
